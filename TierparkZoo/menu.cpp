#include "menu.h"
#include "boleto.h"
#include "GestionUsuario.h"

namespace TierparkZoo {
    System::Void menu::comprar_Click(System::Object^ sender, System::EventArgs^ e) {
        boleto^ boletoForm = gcnew boleto();
        boletoForm->Show();
        this->Hide();
    }

    System::Void menu::usuariosToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
        GestionUsuario^ GestionUsuarioForm = gcnew GestionUsuario();
        GestionUsuarioForm->Show();
        this->Hide();
    }
}