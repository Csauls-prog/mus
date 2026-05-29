#pragma once
#include "BaseDatos.h"
#include "Portadas.h"

using namespace System;
using namespace System::Data;
using namespace System::Windows::Forms;

namespace AppMusicL {

    public ref class ControladorMusic {
    public:

        static DataTable^ BuscarGeneral(String^ busqueda) {
            ConexionBD^ bd = gcnew ConexionBD();
            String^ query;

            // Agregamos ", al.portada AS Portada" a ambas consultas
            if (String::IsNullOrWhiteSpace(busqueda)) {
                query = "SELECT c.id_cancion AS ID, c.nombre AS Cancion, a.nombre AS Autor, "
                    "al.nombre AS Album, c.genero AS Genero, c.duracion AS Duracion, c.link AS Link, al.portada AS Portada "
                    "FROM Cancion c "
                    "INNER JOIN Album al ON c.id_album = al.id_album "
                    "INNER JOIN Autor a ON al.id_autor = a.id_autor;";
            }
            else {
                query = "SELECT c.id_cancion AS ID, c.nombre AS Cancion, a.nombre AS Autor, "
                    "al.nombre AS Album, c.genero AS Genero, c.duracion AS Duracion, c.link AS Link, al.portada AS Portada "
                    "FROM Cancion c "
                    "INNER JOIN Album al ON c.id_album = al.id_album "
                    "INNER JOIN Autor a ON al.id_autor = a.id_autor "
                    "WHERE c.nombre LIKE '%" + busqueda + "%' "
                    "OR a.nombre LIKE '%" + busqueda + "%' "
                    "OR al.nombre LIKE '%" + busqueda + "%';";
            }

            DataTable^ resultado = bd->ejecutaConsultaTabla(query);
            bd->cerrarConexion();
            return resultado;
        }

        // Agregar canción a una playlist
        static bool AgregarAPlaylist(int id_cancion, int id_playlist) {
            ConexionBD^ bd = gcnew ConexionBD();
            try {
                MySqlCommand^ cmd = gcnew MySqlCommand();
                cmd->CommandText = "INSERT INTO PlaylistCancion (id_playlist, id_cancion) VALUES (@id_playlist, @id_cancion)";
                cmd->Parameters->AddWithValue("@id_playlist", id_playlist);
                cmd->Parameters->AddWithValue("@id_cancion", id_cancion);
                int filas = bd->ejecutaIUD(cmd);
                bd->cerrarConexion();
                return filas > 0;
            }
            catch (Exception^ ex) {
                MessageBox::Show(ex->Message);
                return false;
            }
        }

        static bool EliminarDePlaylist(int id_cancion, int id_playlist) {
            ConexionBD^ bd = gcnew ConexionBD();
            try {
                MySqlCommand^ cmd = gcnew MySqlCommand();
                cmd->CommandText = "DELETE FROM PlaylistCancion WHERE id_cancion = @id_cancion AND id_playlist = @id_playlist";
                cmd->Parameters->AddWithValue("@id_cancion", id_cancion);
                cmd->Parameters->AddWithValue("@id_playlist", id_playlist);
                int filas = bd->ejecutaIUD(cmd);
                bd->cerrarConexion();
                return filas > 0;
            }
            catch (Exception^ ex) {
                MessageBox::Show(ex->Message);
                return false;
            }
        }

        // Obtener canciones de una playlist (También requiere la portada)
        static DataTable^ ObtenerPlaylist(int id_playlist) {
            ConexionBD^ bd = gcnew ConexionBD();
            // Agregamos ", al.portada AS Portada" aquí también
            String^ query = "SELECT c.id_cancion AS ID, c.nombre AS Cancion, a.nombre AS Autor, "
                "al.nombre AS Album, c.genero AS Genero, c.duracion AS Duracion, c.link AS Link, al.portada AS Portada "
                "FROM PlaylistCancion pc "
                "INNER JOIN Cancion c ON pc.id_cancion = c.id_cancion "
                "INNER JOIN Album al ON c.id_album = al.id_album "
                "INNER JOIN Autor a ON al.id_autor = a.id_autor "
                "WHERE pc.id_playlist = " + id_playlist + ";";
            DataTable^ resultado = bd->ejecutaConsultaTabla(query);
            bd->cerrarConexion();
            return resultado;
        }
    };
}