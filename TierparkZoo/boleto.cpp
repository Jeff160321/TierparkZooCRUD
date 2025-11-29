#include "boleto.h"
#include "menu.h"

namespace TierparkZoo {
    System::Void boleto::btnRegresarBoleto_Click(System::Object^ sender, System::EventArgs^ e) {
        this->Hide();
        menu^ menuForm = gcnew menu();
        menuForm->Show();
    }
}