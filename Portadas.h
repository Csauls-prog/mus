#pragma once

using namespace System;
using namespace System::Drawing;
using namespace System::IO;
using namespace System::Windows::Forms;

ref class Portadas {
public:
    // Función para convertir los bytes de la BD a una imagen
    static Image^ CargarPortada(Object^ celdaBD) {

        // Si la celda en la base de datos está vacía (NULL)
        if (celdaBD == nullptr || celdaBD == DBNull::Value) {
            return ObtenerImagenPorDefecto();
        }

        try {
            // Convertimos el objeto a un arreglo de bytes de C++/CLI
            cli::array<Byte>^ bytes = (cli::array<Byte>^)celdaBD;

            // Creamos un flujo de memoria para procesar los bytes
            MemoryStream^ ms = gcnew MemoryStream(bytes);

            // Retornamos la imagen reconstruida
            return Image::FromStream(ms);
        }
        catch (Exception^ ex) {
            // Si el archivo está corrupto, mostramos el error en la consola de depuración
            System::Diagnostics::Debug::WriteLine("Error en portada: " + ex->Message);
            return ObtenerImagenPorDefecto();
        }
    }

private:
    // Función interna para cargar una imagen fija si no hay portada en la BD
    static Image^ ObtenerImagenPorDefecto() {
        try {
            // Cambia esto por la ruta de alguna imagen que tengas en tu PC
            // O puedes dejarlo como nullptr si prefieres que se quede vacío
            return Image::FromFile("imagenes/default_album.png");
        }
        catch (...) {
            return nullptr;
        }
    }
};