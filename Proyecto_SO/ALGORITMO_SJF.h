#pragma once

#include "pch.h"
#include "SJF_Logica.h"
#include "Gantt_SJF_Logica.h"
#include "Gantt_SJF.h"
#include "Resultados_SJF.h"
#include <vector>
#include <msclr/marshal_cppstd.h>

namespace Proyecto_SO {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Windows::Forms::DataVisualization::Charting;

	//---------------------------------------------------------------------------------------------------------------------------------
	// CÓDIGO DEL FORMULARIO PRINCIPAL (ALGORITMO_SJF)
	//---------------------------------------------------------------------------------------------------------------------------------

	public ref class ALGORITMO_SJF : public System::Windows::Forms::Form
	{
	public:
		ALGORITMO_SJF(void)
		{
			InitializeComponent();
			// Inicializar el vector que almacenará los procesos simulados
			procesosSimulados = new std::vector<Proceso_SJF>();
		}

	protected:
		~ALGORITMO_SJF()
		{
			// Liberar memoria
			if (procesosSimulados)
			{
				delete procesosSimulados;
				procesosSimulados = nullptr;
			}
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::GroupBox^ groupBox1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::NumericUpDown^ numericUpDown1;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::GroupBox^ groupBox2;
	private: System::Windows::Forms::Button^ btnSimular;
	private: System::Windows::Forms::Panel^ panelContent;
	private: System::Windows::Forms::Button^ btnGantt;

	private:
		System::ComponentModel::Container^ components;
		std::vector<Proceso_SJF>* procesosSimulados;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->groupBox2 = (gcnew System::Windows::Forms::GroupBox());
			this->panelContent = (gcnew System::Windows::Forms::Panel());
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->numericUpDown1 = (gcnew System::Windows::Forms::NumericUpDown());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->btnSimular = (gcnew System::Windows::Forms::Button());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->btnGantt = (gcnew System::Windows::Forms::Button());
			this->panel1->SuspendLayout();
			this->groupBox2->SuspendLayout();
			this->groupBox1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numericUpDown1))->BeginInit();
			this->SuspendLayout();
			this->panel1->Controls->Add(this->btnGantt);
			this->panel1->Controls->Add(this->groupBox2);
			this->panel1->Controls->Add(this->groupBox1);
			this->panel1->Controls->Add(this->btnSimular);
			this->panel1->Controls->Add(this->textBox1);
			this->panel1->Controls->Add(this->button2);
			this->panel1->Location = System::Drawing::Point(12, 12);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(1918, 806);
			this->panel1->TabIndex = 1;
			this->groupBox2->Controls->Add(this->panelContent);
			this->groupBox2->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 16.2, System::Drawing::FontStyle::Bold));
			this->groupBox2->ForeColor = System::Drawing::Color::White;
			this->groupBox2->Location = System::Drawing::Point(508, 81);
			this->groupBox2->Name = L"groupBox2";
			this->groupBox2->Size = System::Drawing::Size(1407, 715);
			this->groupBox2->TabIndex = 7;
			this->groupBox2->TabStop = false;
			this->groupBox2->Text = L"Crear Procesos";
			this->panelContent->AutoScroll = true;
			this->panelContent->Dock = System::Windows::Forms::DockStyle::Fill;
			this->panelContent->Location = System::Drawing::Point(3, 35);
			this->panelContent->Name = L"panelContent";
			this->panelContent->Size = System::Drawing::Size(1401, 677);
			this->panelContent->TabIndex = 4;
			this->groupBox1->Controls->Add(this->button1);
			this->groupBox1->Controls->Add(this->numericUpDown1);
			this->groupBox1->Controls->Add(this->label1);
			this->groupBox1->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 16.2, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->groupBox1->ForeColor = System::Drawing::Color::White;
			this->groupBox1->Location = System::Drawing::Point(15, 306);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(487, 152);
			this->groupBox1->TabIndex = 6;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"Cantidad de Procesos";
			this->button1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(192)),
				static_cast<System::Int32>(static_cast<System::Byte>(0)));
			this->button1->Cursor = System::Windows::Forms::Cursors::Hand;
			this->button1->FlatAppearance->BorderColor = System::Drawing::Color::Black;
			this->button1->FlatAppearance->BorderSize = 4;
			this->button1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button1->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 16.2, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button1->ForeColor = System::Drawing::Color::White;
			this->button1->Location = System::Drawing::Point(312, 59);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(165, 60);
			this->button1->TabIndex = 2;
			this->button1->Text = L"Crear";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &ALGORITMO_SJF::button1_Click);
			this->numericUpDown1->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 16.2, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->numericUpDown1->Location = System::Drawing::Point(174, 70);
			this->numericUpDown1->Name = L"numericUpDown1";
			this->numericUpDown1->Size = System::Drawing::Size(120, 39);
			this->numericUpDown1->TabIndex = 1;
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 16.2, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(23, 70);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(145, 37);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Procesos";
			this->btnSimular->BackColor = System::Drawing::Color::Yellow;
			this->btnSimular->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnSimular->FlatAppearance->BorderColor = System::Drawing::Color::Black;
			this->btnSimular->FlatAppearance->BorderSize = 4;
			this->btnSimular->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnSimular->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 16.2, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnSimular->ForeColor = System::Drawing::Color::Black;
			this->btnSimular->Location = System::Drawing::Point(15, 562);
			this->btnSimular->Name = L"btnSimular";
			this->btnSimular->Size = System::Drawing::Size(254, 61);
			this->btnSimular->TabIndex = 8;
			this->btnSimular->Text = L"Simular SJF";
			this->btnSimular->UseVisualStyleBackColor = false;
			this->btnSimular->Click += gcnew System::EventHandler(this, &ALGORITMO_SJF::btnSimular_Click);
			this->textBox1->BackColor = System::Drawing::Color::Black;
			this->textBox1->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->textBox1->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 16.2, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->textBox1->ForeColor = System::Drawing::Color::White;
			this->textBox1->Location = System::Drawing::Point(476, 14);
			this->textBox1->Multiline = true;
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(498, 58);
			this->textBox1->TabIndex = 5;
			this->textBox1->Text = L"INGRESO DE DATOS (SJF)";
			this->textBox1->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			this->button2->BackColor = System::Drawing::Color::Yellow;
			this->button2->Cursor = System::Windows::Forms::Cursors::Hand;
			this->button2->FlatAppearance->BorderColor = System::Drawing::Color::Black;
			this->button2->FlatAppearance->BorderSize = 4;
			this->button2->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button2->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 16.2, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button2->ForeColor = System::Drawing::Color::Black;
			this->button2->Location = System::Drawing::Point(15, 14);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(261, 58);
			this->button2->TabIndex = 1;
			this->button2->Text = L"← REGRESAR";
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &ALGORITMO_SJF::button2_Click);
			this->btnGantt->BackColor = System::Drawing::Color::Yellow;
			this->btnGantt->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnGantt->FlatAppearance->BorderColor = System::Drawing::Color::Black;
			this->btnGantt->FlatAppearance->BorderSize = 4;
			this->btnGantt->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnGantt->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 16.2, System::Drawing::FontStyle::Bold));
			this->btnGantt->ForeColor = System::Drawing::Color::Black;
			this->btnGantt->Location = System::Drawing::Point(15, 629);
			this->btnGantt->Name = L"btnGantt";
			this->btnGantt->Size = System::Drawing::Size(254, 61);
			this->btnGantt->TabIndex = 9;
			this->btnGantt->Text = L"Gantt";
			this->btnGantt->UseVisualStyleBackColor = false;
			this->btnGantt->Click += gcnew System::EventHandler(this, &ALGORITMO_SJF::btnGantt_Click);
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Black;
			this->ClientSize = System::Drawing::Size(1942, 830);
			this->Controls->Add(this->panel1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = L"ALGORITMO_SJF";
			this->Text = L"ALGORITMO_SJF";
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			this->Load += gcnew System::EventHandler(this, &ALGORITMO_SJF::ALGORITMO_SJF_Load);
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->groupBox2->ResumeLayout(false);
			this->groupBox1->ResumeLayout(false);
			this->groupBox1->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numericUpDown1))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void ALGORITMO_SJF_Load(System::Object^ sender, System::EventArgs^ e) {
		// Centrar panel1 en el formulario
		int x = (this->ClientSize.Width - panel1->Width) / 2;
		int y = (this->ClientSize.Height - panel1->Height) / 2;
		panel1->Location = System::Drawing::Point(x, y);
	}

	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}

		   // EVENTO DEL BOTÓN "Crear"
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		// Limpiar cualquier control que ya exista en el Panel de contenido
		this->panelContent->Controls->Clear();

		// Obtener el número de procesos del NumericUpDown
		int numProcesos = (int)this->numericUpDown1->Value;

		// Definir la posición inicial para el primer control
		int startY = 10; // Separación del borde superior del Panel
		int spacingY = 50; // Espacio entre cada conjunto de controles (etiqueta y campo)

		// Crear los controles dinámicamente en un bucle
		for (int i = 0; i < numProcesos; i++) {
			// Crear la etiqueta para el nombre del proceso
			System::Windows::Forms::Label^ lblNombre = gcnew System::Windows::Forms::Label();
			lblNombre->Text = "Nombre P" + (i + 1) + ":";
			lblNombre->Location = System::Drawing::Point(20, startY + (i * spacingY));
			lblNombre->ForeColor = System::Drawing::Color::White;
			lblNombre->AutoSize = true;
			lblNombre->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 12.2F));

			// Crear el campo de texto para el nombre del proceso
			System::Windows::Forms::TextBox^ txtNombre = gcnew System::Windows::Forms::TextBox();
			txtNombre->Name = "txtNombre" + i;
			txtNombre->Location = System::Drawing::Point(150, startY + (i * spacingY));
			txtNombre->Size = System::Drawing::Size(150, 20);
			txtNombre->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 12.2F));

			// Crear la etiqueta para el tiempo de ejecución
			System::Windows::Forms::Label^ lblTiempo = gcnew System::Windows::Forms::Label();
			lblTiempo->Text = "Tiempo Ejecución:";
			lblTiempo->Location = System::Drawing::Point(330, startY + (i * spacingY));
			lblTiempo->ForeColor = System::Drawing::Color::White;
			lblTiempo->AutoSize = true;
			lblTiempo->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 12.2F));

			// Crear el campo de texto para el tiempo de ejecución
			System::Windows::Forms::TextBox^ txtTiempo = gcnew System::Windows::Forms::TextBox();
			txtTiempo->Name = "txtTiempo" + i;
			txtTiempo->Location = System::Drawing::Point(550, startY + (i * spacingY));
			txtTiempo->Size = System::Drawing::Size(100, 20);
			txtTiempo->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 12.2F));

			// NUEVO: Crear la etiqueta para el tiempo de llegada
			System::Windows::Forms::Label^ lblLlegada = gcnew System::Windows::Forms::Label();
			lblLlegada->Text = "Tiempo de Llegada:";
			lblLlegada->Location = System::Drawing::Point(680, startY + (i * spacingY));
			lblLlegada->ForeColor = System::Drawing::Color::White;
			lblLlegada->AutoSize = true;
			lblLlegada->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 12.2F));

			// NUEVO: Crear el campo de texto para el tiempo de llegada
			System::Windows::Forms::TextBox^ txtLlegada = gcnew System::Windows::Forms::TextBox();
			txtLlegada->Name = "txtLlegada" + i;
			txtLlegada->Location = System::Drawing::Point(900, startY + (i * spacingY));
			txtLlegada->Size = System::Drawing::Size(100, 20);
			txtLlegada->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 12.2F));

			// Añadir los controles creados al Panel
			this->panelContent->Controls->Add(lblNombre);
			this->panelContent->Controls->Add(txtNombre);
			this->panelContent->Controls->Add(lblTiempo);
			this->panelContent->Controls->Add(txtTiempo);
			this->panelContent->Controls->Add(lblLlegada);
			this->panelContent->Controls->Add(txtLlegada);
		}
	}

		   // EVENTO DEL BOTÓN "Simular SJF" - Lógica para la simulación
	private: System::Void btnSimular_Click(System::Object^ sender, System::EventArgs^ e) {
		// Limpiar la memoria de la simulacion anterior
		if (procesosSimulados) {
			delete procesosSimulados;
			procesosSimulados = nullptr;
		}

		int numProcesos = (int)this->numericUpDown1->Value;
		if (numProcesos <= 0) {
			MessageBox::Show("Debe crear al menos un proceso para simular.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		// Asignar memoria para el vector de procesos
		procesosSimulados = new std::vector<Proceso_SJF>();

		// Variables para seguir el rastro de los procesos encontrados
		int procesosEncontrados = 0;

		// Recorrer los controles del panel
		for each (System::Windows::Forms::Control ^ control in this->panelContent->Controls) {
			if (control->Name->StartsWith("txtNombre")) {
				// Encontrar el índice del proceso desde el nombre del control
				int i = Int32::Parse(control->Name->Substring(9));

				// Encontrar los controles de tiempo de ráfaga y llegada
				System::Windows::Forms::Control^ tiempoControl = this->panelContent->Controls["txtTiempo" + i];
				System::Windows::Forms::Control^ llegadaControl = this->panelContent->Controls["txtLlegada" + i];

				if (tiempoControl != nullptr && llegadaControl != nullptr) {
					String^ nombreManaged = control->Text;
					String^ tiempoManaged = tiempoControl->Text;
					String^ llegadaManaged = llegadaControl->Text;

					int tiempo = 0, llegada = 0;

					if (Int32::TryParse(tiempoManaged, tiempo) && Int32::TryParse(llegadaManaged, llegada)) {
						Proceso_SJF p;
						strcpy_s(p.Nombre, sizeof(p.Nombre), msclr::interop::marshal_as<std::string>(nombreManaged).c_str());
						p.TiempoLlegada = llegada;
						p.TiempoRafaga = tiempo;
						p.TiempoRestante = tiempo;

						procesosSimulados->push_back(p);
						procesosEncontrados++;
					}
				}
			}
		}

		// Ejecutar la simulacion
		if (procesosEncontrados > 0) {
			EjecutarSimulacion(procesosSimulados->data(), procesosSimulados->size());

			// Calcular el tiempo de espera promedio
			double tiempoEsperaPromedio = ObtenerTiempoEsperaPromedio(procesosSimulados->data(), procesosSimulados->size());

			// Instanciar la nueva ventana de resultados y pasarle el vector
			Resultados_SJF^ VentanaResultados = gcnew Resultados_SJF(*procesosSimulados, tiempoEsperaPromedio);
			VentanaResultados->Show();
		}
		else {
			MessageBox::Show("No se encontraron datos de procesos válidos.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

		   // EVENTO DEL BOTÓN "Gantt"
	private: System::Void btnGantt_Click(System::Object^ sender, System::EventArgs^ e) {
		if (procesosSimulados == nullptr || procesosSimulados->empty()) {
			MessageBox::Show("Por favor, ejecute la simulacion primero para generar los datos del diagrama de Gantt.");
			return;
		}

		// Obtener la secuencia de ejecucion para el diagrama de Gantt
		std::vector<SegmentoGantt> diagramaGantt = CalcularGantt(*procesosSimulados);

		// Crear y mostrar la ventana del diagrama de Gantt
		Gantt_SJF^ ganttForm = gcnew Gantt_SJF(diagramaGantt);
		ganttForm->ShowDialog();
	}
	};
}
