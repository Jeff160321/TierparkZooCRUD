#pragma once
#include "GestionUsuario.h"
#include <string>

namespace TierparkZoo {
	// Declaración anticipada de boleto
	ref class boleto;

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class menu : public System::Windows::Forms::Form
	{
	public:
		menu(void)
		{
			InitializeComponent();
		}

	protected:
		~menu()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ alimentacionToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ registroDiarioToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ saludDeAnimalesToolStripMenuItem;
	private: System::Windows::Forms::ContextMenuStrip^ contextMenuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ cUIDADORToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ registroComidaDiariaToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ dietasToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ horariosDeAlimentacionToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ controlNutricionalToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ limpiezaHabitatsToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ observacionesToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ actividadesRealizadasToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ signosVitalesToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ historialMedicoToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ tratamientosActualesToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ calendarioMedicacionToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ boletosToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ comprar;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::ToolStripMenuItem^ gestionUsuariosToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ usuariosToolStripMenuItem;
	private: System::ComponentModel::IContainer^ components;

	private:
#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(menu::typeid));
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->cUIDADORToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->alimentacionToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->registroComidaDiariaToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->dietasToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->horariosDeAlimentacionToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->controlNutricionalToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->registroDiarioToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->limpiezaHabitatsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->observacionesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->actividadesRealizadasToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->saludDeAnimalesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->signosVitalesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->historialMedicoToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tratamientosActualesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->calendarioMedicacionToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->boletosToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->comprar = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->contextMenuStrip1 = (gcnew System::Windows::Forms::ContextMenuStrip(this->components));
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->gestionUsuariosToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->usuariosToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			this->menuStrip1->Dock = System::Windows::Forms::DockStyle::Left;
			this->menuStrip1->GripMargin = System::Windows::Forms::Padding(2, 2, 0, 2);
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(20, 20);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(6) {
				this->cUIDADORToolStripMenuItem,
					this->alimentacionToolStripMenuItem, this->registroDiarioToolStripMenuItem, this->saludDeAnimalesToolStripMenuItem, this->boletosToolStripMenuItem,
					this->gestionUsuariosToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Padding = System::Windows::Forms::Padding(9, 3, 0, 3);
			this->menuStrip1->Size = System::Drawing::Size(249, 950);
			this->menuStrip1->TabIndex = 0;
			this->menuStrip1->Text = L"menuStrip1";
			this->cUIDADORToolStripMenuItem->Name = L"cUIDADORToolStripMenuItem";
			this->cUIDADORToolStripMenuItem->Size = System::Drawing::Size(230, 36);
			this->cUIDADORToolStripMenuItem->Text = L"CUIDADOR";
			this->alimentacionToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {
				this->registroComidaDiariaToolStripMenuItem,
					this->dietasToolStripMenuItem, this->horariosDeAlimentacionToolStripMenuItem, this->controlNutricionalToolStripMenuItem
			});
			this->alimentacionToolStripMenuItem->Name = L"alimentacionToolStripMenuItem";
			this->alimentacionToolStripMenuItem->Size = System::Drawing::Size(230, 36);
			this->alimentacionToolStripMenuItem->Text = L"Alimentacion";
			this->registroComidaDiariaToolStripMenuItem->Name = L"registroComidaDiariaToolStripMenuItem";
			this->registroComidaDiariaToolStripMenuItem->Size = System::Drawing::Size(417, 44);
			this->registroComidaDiariaToolStripMenuItem->Text = L"Registro Comida Diaria";
			this->dietasToolStripMenuItem->Name = L"dietasToolStripMenuItem";
			this->dietasToolStripMenuItem->Size = System::Drawing::Size(417, 44);
			this->dietasToolStripMenuItem->Text = L"Dietas";
			this->horariosDeAlimentacionToolStripMenuItem->Name = L"horariosDeAlimentacionToolStripMenuItem";
			this->horariosDeAlimentacionToolStripMenuItem->Size = System::Drawing::Size(417, 44);
			this->horariosDeAlimentacionToolStripMenuItem->Text = L"Horarios de Alimentacion";
			this->controlNutricionalToolStripMenuItem->Name = L"controlNutricionalToolStripMenuItem";
			this->controlNutricionalToolStripMenuItem->Size = System::Drawing::Size(417, 44);
			this->controlNutricionalToolStripMenuItem->Text = L"Control Nutricional";
			this->registroDiarioToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->limpiezaHabitatsToolStripMenuItem,
					this->observacionesToolStripMenuItem, this->actividadesRealizadasToolStripMenuItem
			});
			this->registroDiarioToolStripMenuItem->Name = L"registroDiarioToolStripMenuItem";
			this->registroDiarioToolStripMenuItem->Size = System::Drawing::Size(230, 36);
			this->registroDiarioToolStripMenuItem->Text = L"Registro Diario";
			this->limpiezaHabitatsToolStripMenuItem->Name = L"limpiezaHabitatsToolStripMenuItem";
			this->limpiezaHabitatsToolStripMenuItem->Size = System::Drawing::Size(384, 44);
			this->limpiezaHabitatsToolStripMenuItem->Text = L"Limpieza Habitats";
			this->observacionesToolStripMenuItem->Name = L"observacionesToolStripMenuItem";
			this->observacionesToolStripMenuItem->Size = System::Drawing::Size(384, 44);
			this->observacionesToolStripMenuItem->Text = L"Observaciones";
			this->actividadesRealizadasToolStripMenuItem->Name = L"actividadesRealizadasToolStripMenuItem";
			this->actividadesRealizadasToolStripMenuItem->Size = System::Drawing::Size(384, 44);
			this->actividadesRealizadasToolStripMenuItem->Text = L"Actividades Realizadas";
			this->saludDeAnimalesToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {
				this->signosVitalesToolStripMenuItem,
					this->historialMedicoToolStripMenuItem, this->tratamientosActualesToolStripMenuItem, this->calendarioMedicacionToolStripMenuItem
			});
			this->saludDeAnimalesToolStripMenuItem->Name = L"saludDeAnimalesToolStripMenuItem";
			this->saludDeAnimalesToolStripMenuItem->Size = System::Drawing::Size(230, 36);
			this->saludDeAnimalesToolStripMenuItem->Text = L"Salud de Animales";
			this->signosVitalesToolStripMenuItem->Name = L"signosVitalesToolStripMenuItem";
			this->signosVitalesToolStripMenuItem->Size = System::Drawing::Size(390, 44);
			this->signosVitalesToolStripMenuItem->Text = L"Signos Vitales";
			this->historialMedicoToolStripMenuItem->Name = L"historialMedicoToolStripMenuItem";
			this->historialMedicoToolStripMenuItem->Size = System::Drawing::Size(390, 44);
			this->historialMedicoToolStripMenuItem->Text = L"Historial Medico";
			this->tratamientosActualesToolStripMenuItem->Name = L"tratamientosActualesToolStripMenuItem";
			this->tratamientosActualesToolStripMenuItem->Size = System::Drawing::Size(390, 44);
			this->tratamientosActualesToolStripMenuItem->Text = L"Tratamientos Actuales";
			this->calendarioMedicacionToolStripMenuItem->Name = L"calendarioMedicacionToolStripMenuItem";
			this->calendarioMedicacionToolStripMenuItem->Size = System::Drawing::Size(390, 44);
			this->calendarioMedicacionToolStripMenuItem->Text = L"Calendario medicacion";
			this->boletosToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->comprar });
			this->boletosToolStripMenuItem->Name = L"boletosToolStripMenuItem";
			this->boletosToolStripMenuItem->Size = System::Drawing::Size(230, 36);
			this->boletosToolStripMenuItem->Text = L"Boletos";
			this->comprar->Name = L"comprar";
			this->comprar->Size = System::Drawing::Size(359, 44);
			this->comprar->Text = L"Comprar";
			this->comprar->Click += gcnew System::EventHandler(this, &menu::comprar_Click);
			this->contextMenuStrip1->ImageScalingSize = System::Drawing::Size(20, 20);
			this->contextMenuStrip1->Name = L"contextMenuStrip1";
			this->contextMenuStrip1->Size = System::Drawing::Size(61, 4);
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"Franklin Gothic Demi", 40));
			this->label1->ForeColor = System::Drawing::Color::Gold;
			this->label1->Location = System::Drawing::Point(287, 0);
			this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(945, 132);
			this->label1->TabIndex = 1;
			this->label1->Text = L"TIERPARK BERLÍN ";
			this->label1->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			this->gestionUsuariosToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->usuariosToolStripMenuItem });
			this->gestionUsuariosToolStripMenuItem->Name = L"gestionUsuariosToolStripMenuItem";
			this->gestionUsuariosToolStripMenuItem->Size = System::Drawing::Size(230, 36);
			this->gestionUsuariosToolStripMenuItem->Text = L"Gestion Usuarios ";
			this->usuariosToolStripMenuItem->Name = L"usuariosToolStripMenuItem";
			this->usuariosToolStripMenuItem->Size = System::Drawing::Size(359, 44);
			this->usuariosToolStripMenuItem->Text = L"Usuarios";
			this->usuariosToolStripMenuItem->Click += gcnew System::EventHandler(this, &menu::usuariosToolStripMenuItem_Click);
			this->AutoScaleDimensions = System::Drawing::SizeF(12, 25);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->ClientSize = System::Drawing::Size(1878, 950);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->menuStrip1);
			this->MainMenuStrip = this->menuStrip1;
			this->Margin = System::Windows::Forms::Padding(4, 5, 4, 5);
			this->Name = L"menu";
			this->Text = L"menu";
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private:
		System::Void comprar_Click(System::Object^ sender, System::EventArgs^ e);
	private:
		System::Void usuariosToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e);
	};
}