#pragma once
#include "menu.h"
#include "Usuario.h"  
#include <string>

using namespace std;

namespace TierparkZoo {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class login : public System::Windows::Forms::Form
	{
	public:
		login(void)
		{
			InitializeComponent();
		}

	protected:
		~login()
		{
			if (components)
			{
				delete components;
			}
		}

	private:
		System::Windows::Forms::Label^ lblTitulo;
		System::Windows::Forms::Label^ lblUsuario;
		System::Windows::Forms::Label^ lblClave;
		System::Windows::Forms::TextBox^ txtUsuario;
		System::Windows::Forms::TextBox^ txtClave;
		System::Windows::Forms::Button^ btnIngresar;
	private: System::Windows::Forms::Label^ label1;

		   System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		   void InitializeComponent(void)
		   {
			   System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(login::typeid));
			   this->lblTitulo = (gcnew System::Windows::Forms::Label());
			   this->lblUsuario = (gcnew System::Windows::Forms::Label());
			   this->lblClave = (gcnew System::Windows::Forms::Label());
			   this->txtUsuario = (gcnew System::Windows::Forms::TextBox());
			   this->txtClave = (gcnew System::Windows::Forms::TextBox());
			   this->btnIngresar = (gcnew System::Windows::Forms::Button());
			   this->label1 = (gcnew System::Windows::Forms::Label());
			   this->SuspendLayout();
			   // 
			   // lblTitulo
			   // 
			   this->lblTitulo->AutoSize = true;
			   this->lblTitulo->Font = (gcnew System::Drawing::Font(L"Arial", 20));
			   this->lblTitulo->Location = System::Drawing::Point(170, 147);
			   this->lblTitulo->Name = L"lblTitulo";
			   this->lblTitulo->Size = System::Drawing::Size(177, 39);
			   this->lblTitulo->TabIndex = 0;
			   this->lblTitulo->Text = L" SISTEMA";
			   // 
			   // lblUsuario
			   // 
			   this->lblUsuario->AutoSize = true;
			   this->lblUsuario->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(0)));
			   this->lblUsuario->Location = System::Drawing::Point(172, 320);
			   this->lblUsuario->Name = L"lblUsuario";
			   this->lblUsuario->Size = System::Drawing::Size(107, 29);
			   this->lblUsuario->TabIndex = 1;
			   this->lblUsuario->Text = L"Usuario:";
			   // 
			   // lblClave
			   // 
			   this->lblClave->AutoSize = true;
			   this->lblClave->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(0)));
			   this->lblClave->Location = System::Drawing::Point(172, 392);
			   this->lblClave->Name = L"lblClave";
			   this->lblClave->Size = System::Drawing::Size(85, 29);
			   this->lblClave->TabIndex = 3;
			   this->lblClave->Text = L"Clave:";
			   // 
			   // txtUsuario
			   // 
			   this->txtUsuario->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(0)));
			   this->txtUsuario->Location = System::Drawing::Point(341, 317);
			   this->txtUsuario->Name = L"txtUsuario";
			   this->txtUsuario->Size = System::Drawing::Size(392, 36);
			   this->txtUsuario->TabIndex = 2;
			   this->txtUsuario->TextChanged += gcnew System::EventHandler(this, &login::txtUsuario_TextChanged);
			   // 
			   // txtClave
			   // 
			   this->txtClave->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(0)));
			   this->txtClave->Location = System::Drawing::Point(341, 389);
			   this->txtClave->Name = L"txtClave";
			   this->txtClave->Size = System::Drawing::Size(392, 36);
			   this->txtClave->TabIndex = 4;
			   this->txtClave->UseSystemPasswordChar = true;
			   // 
			   // btnIngresar
			   // 
			   this->btnIngresar->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 20, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(0)));
			   this->btnIngresar->Location = System::Drawing::Point(790, 320);
			   this->btnIngresar->Name = L"btnIngresar";
			   this->btnIngresar->Size = System::Drawing::Size(379, 83);
			   this->btnIngresar->TabIndex = 5;
			   this->btnIngresar->Text = L"INGRESAR";
			   this->btnIngresar->UseVisualStyleBackColor = true;
			   this->btnIngresar->Click += gcnew System::EventHandler(this, &login::btnIngresar_Click);
			   // 
			   // label1
			   // 
			   this->label1->AutoSize = true;
			   this->label1->BackColor = System::Drawing::Color::Black;
			   this->label1->Font = (gcnew System::Drawing::Font(L"Franklin Gothic Demi", 40));
			   this->label1->ForeColor = System::Drawing::Color::Gold;
			   this->label1->Location = System::Drawing::Point(353, 9);
			   this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			   this->label1->Name = L"label1";
			   this->label1->Size = System::Drawing::Size(594, 85);
			   this->label1->TabIndex = 6;
			   this->label1->Text = L"TIERPARK BERLÍN ";
			   this->label1->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			   // 
			   // login
			   // 
			   this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			   this->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			   this->ClientSize = System::Drawing::Size(1340, 667);
			   this->Controls->Add(this->label1);
			   this->Controls->Add(this->lblTitulo);
			   this->Controls->Add(this->lblUsuario);
			   this->Controls->Add(this->txtUsuario);
			   this->Controls->Add(this->lblClave);
			   this->Controls->Add(this->txtClave);
			   this->Controls->Add(this->btnIngresar);
			   this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			   this->Name = L"login";
			   this->Text = L"Login";
			   this->ResumeLayout(false);
			   this->PerformLayout();

		   }
#pragma endregion

	private:
		System::Void btnIngresar_Click(System::Object^ sender, System::EventArgs^ e)
		{
			// Verificar que los campos no estén vacíos
			if (String::IsNullOrEmpty(txtUsuario->Text) || String::IsNullOrEmpty(txtClave->Text))
			{
				MessageBox::Show("Por favor ingrese usuario y contraseña",
					"Campos vacíos",
					MessageBoxButtons::OK,
					MessageBoxIcon::Warning);
				return;
			}

			// Convertir los valores de los TextBox a std::string usando tus métodos
			std::string usuario = toStandarString(this->txtUsuario->Text);
			std::string clave = toStandarString(this->txtClave->Text);

			// Crear objeto Usuario y verificar credenciales
			Usuario usuarioObj;

			if (usuarioObj.verificarUsuario(usuario, clave))
			{
				// Login exitoso
				MessageBox::Show("¡Bienvenido " + txtUsuario->Text + "!",
					"Login Exitoso",
					MessageBoxButtons::OK,
					MessageBoxIcon::Information);

				// Crear y mostrar el menú
				menu^ menuForm = gcnew menu();
				menuForm->Show();

				// Ocultar el formulario de login
				this->Hide();
			}
			else
			{
				// Login fallido
				MessageBox::Show("Usuario o contraseña incorrectos",
					"Error de Login",
					MessageBoxButtons::OK,
					MessageBoxIcon::Error);

				// Limpiar los campos para intentar nuevamente
				this->txtClave->Clear();
				this->txtUsuario->Focus();
			}
		}

	private:
		System::Void txtUsuario_TextChanged(System::Object^ sender, System::EventArgs^ e) {
		}

		// Métodos para conversión entre String^ y string - CORREGIDOS
	private:
		static std::string toStandarString(System::String^ str)
		{
			using namespace System::Runtime::InteropServices;
			IntPtr ptr = Marshal::StringToHGlobalAnsi(str);
			try
			{
				char* charPtr = static_cast<char*>(ptr.ToPointer());
				std::string result(charPtr);
				return result;
			}
			finally
			{
				Marshal::FreeHGlobal(ptr);
			}
		}

	private:
		static String^ toSystemString(std::string str)
		{
			return gcnew String(str.c_str());
		}
	};
}