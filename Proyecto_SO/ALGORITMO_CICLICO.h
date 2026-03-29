#pragma once

#include "Ciclico_Logica.h"
#include "Resultados_Ciclico.h"
#include <msclr/marshal_cppstd.h>
#include <string>
#include <vector>
#include "Gantt_Ciclico.h"

namespace Proyecto_SO {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace std;

	/// <summary>
	/// Resumen de ALGORITMO_CICLICO
	/// </summary>
	public ref class ALGORITMO_CICLICO : public System::Windows::Forms::Form
	{
	public:
		ALGORITMO_CICLICO(void)
		{
			InitializeComponent();
			//
			//TODO: agregar código de constructor aquí
			//
		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se estén usando.
		/// </summary>
		~ALGORITMO_CICLICO()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Panel^ panel1;
	protected:



	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::GroupBox^ groupBox1;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::NumericUpDown^ numericUpDown1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::GroupBox^ groupBox3;
	private: System::Windows::Forms::NumericUpDown^ numericUpDown2;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::GroupBox^ groupBox2;
	private: System::Windows::Forms::Panel^ panelContent;
	private: System::Windows::Forms::Button^ btnSimular;
	private: System::Windows::Forms::Button^ button3;

	protected:





	private:
		/// <summary>
		/// Variable del diseñador necesaria.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Método necesario para admitir el Diseñador. No se puede modificar
		/// el contenido de este método con el editor de código.
		/// </summary>
		void InitializeComponent(void)
		{
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->btnSimular = (gcnew System::Windows::Forms::Button());
			this->groupBox3 = (gcnew System::Windows::Forms::GroupBox());
			this->numericUpDown2 = (gcnew System::Windows::Forms::NumericUpDown());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->groupBox2 = (gcnew System::Windows::Forms::GroupBox());
			this->panelContent = (gcnew System::Windows::Forms::Panel());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->numericUpDown1 = (gcnew System::Windows::Forms::NumericUpDown());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->panel1->SuspendLayout();
			this->groupBox3->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numericUpDown2))->BeginInit();
			this->groupBox2->SuspendLayout();
			this->groupBox1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numericUpDown1))->BeginInit();
			this->SuspendLayout();
			// 
			// panel1
			// 
			this->panel1->Controls->Add(this->button3);
			this->panel1->Controls->Add(this->btnSimular);
			this->panel1->Controls->Add(this->groupBox3);
			this->panel1->Controls->Add(this->groupBox2);
			this->panel1->Controls->Add(this->textBox2);
			this->panel1->Controls->Add(this->groupBox1);
			this->panel1->Controls->Add(this->button2);
			this->panel1->Location = System::Drawing::Point(12, 12);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(1918, 799);
			this->panel1->TabIndex = 2;
			// 
			// btnSimular
			// 
			this->btnSimular->BackColor = System::Drawing::Color::Yellow;
			this->btnSimular->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnSimular->FlatAppearance->BorderColor = System::Drawing::Color::Black;
			this->btnSimular->FlatAppearance->BorderSize = 4;
			this->btnSimular->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnSimular->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnSimular->ForeColor = System::Drawing::Color::Black;
			this->btnSimular->Location = System::Drawing::Point(15, 569);
			this->btnSimular->Name = L"btnSimular";
			this->btnSimular->Size = System::Drawing::Size(314, 61);
			this->btnSimular->TabIndex = 10;
			this->btnSimular->Text = L"Simular Ciclico";
			this->btnSimular->UseVisualStyleBackColor = false;
			this->btnSimular->Click += gcnew System::EventHandler(this, &ALGORITMO_CICLICO::btnSimular_Click);
			// 
			// groupBox3
			// 
			this->groupBox3->Controls->Add(this->numericUpDown2);
			this->groupBox3->Controls->Add(this->label2);
			this->groupBox3->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->groupBox3->ForeColor = System::Drawing::Color::White;
			this->groupBox3->Location = System::Drawing::Point(15, 392);
			this->groupBox3->Name = L"groupBox3";
			this->groupBox3->Size = System::Drawing::Size(487, 152);
			this->groupBox3->TabIndex = 8;
			this->groupBox3->TabStop = false;
			this->groupBox3->Text = L"Valor del Quantum";
			// 
			// numericUpDown2
			// 
			this->numericUpDown2->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->numericUpDown2->Location = System::Drawing::Point(174, 70);
			this->numericUpDown2->Name = L"numericUpDown2";
			this->numericUpDown2->Size = System::Drawing::Size(120, 39);
			this->numericUpDown2->TabIndex = 1;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->Location = System::Drawing::Point(23, 70);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(129, 37);
			this->label2->TabIndex = 0;
			this->label2->Text = L"Quantum";
			// 
			// groupBox2
			// 
			this->groupBox2->Controls->Add(this->panelContent);
			this->groupBox2->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 16.2F, System::Drawing::FontStyle::Bold));
			this->groupBox2->ForeColor = System::Drawing::Color::White;
			this->groupBox2->Location = System::Drawing::Point(511, 65);
			this->groupBox2->Name = L"groupBox2";
			this->groupBox2->Size = System::Drawing::Size(1407, 715);
			this->groupBox2->TabIndex = 9;
			this->groupBox2->TabStop = false;
			this->groupBox2->Text = L"Crear Procesos";
			// 
			// panelContent
			// 
			this->panelContent->AutoScroll = true;
			this->panelContent->Dock = System::Windows::Forms::DockStyle::Fill;
			this->panelContent->Location = System::Drawing::Point(3, 35);
			this->panelContent->Name = L"panelContent";
			this->panelContent->Size = System::Drawing::Size(1401, 677);
			this->panelContent->TabIndex = 4;
			// 
			// textBox2
			// 
			this->textBox2->BackColor = System::Drawing::Color::Black;
			this->textBox2->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->textBox2->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->textBox2->ForeColor = System::Drawing::Color::White;
			this->textBox2->Location = System::Drawing::Point(619, 21);
			this->textBox2->Multiline = true;
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(498, 58);
			this->textBox2->TabIndex = 8;
			this->textBox2->Text = L"INGRESO DE DATOS (CICLICO)";
			this->textBox2->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->button1);
			this->groupBox1->Controls->Add(this->numericUpDown1);
			this->groupBox1->Controls->Add(this->label1);
			this->groupBox1->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->groupBox1->ForeColor = System::Drawing::Color::White;
			this->groupBox1->Location = System::Drawing::Point(15, 225);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(487, 152);
			this->groupBox1->TabIndex = 7;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"Cantidad de Procesos";
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(192)),
				static_cast<System::Int32>(static_cast<System::Byte>(0)));
			this->button1->Cursor = System::Windows::Forms::Cursors::Hand;
			this->button1->FlatAppearance->BorderColor = System::Drawing::Color::Black;
			this->button1->FlatAppearance->BorderSize = 4;
			this->button1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button1->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button1->ForeColor = System::Drawing::Color::White;
			this->button1->Location = System::Drawing::Point(312, 59);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(165, 60);
			this->button1->TabIndex = 2;
			this->button1->Text = L"Crear";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &ALGORITMO_CICLICO::button1_Click);
			// 
			// numericUpDown1
			// 
			this->numericUpDown1->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->numericUpDown1->Location = System::Drawing::Point(174, 70);
			this->numericUpDown1->Name = L"numericUpDown1";
			this->numericUpDown1->Size = System::Drawing::Size(120, 39);
			this->numericUpDown1->TabIndex = 1;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(23, 70);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(145, 37);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Procesos";
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::Color::Yellow;
			this->button2->Cursor = System::Windows::Forms::Cursors::Hand;
			this->button2->FlatAppearance->BorderColor = System::Drawing::Color::Black;
			this->button2->FlatAppearance->BorderSize = 4;
			this->button2->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button2->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button2->ForeColor = System::Drawing::Color::Black;
			this->button2->Location = System::Drawing::Point(15, 14);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(186, 53);
			this->button2->TabIndex = 1;
			this->button2->Text = L"← REGRESAR";
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &ALGORITMO_CICLICO::button2_Click);
			// 
			// button3
			// 
			this->button3->BackColor = System::Drawing::Color::Yellow;
			this->button3->Cursor = System::Windows::Forms::Cursors::Hand;
			this->button3->FlatAppearance->BorderColor = System::Drawing::Color::Black;
			this->button3->FlatAppearance->BorderSize = 4;
			this->button3->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button3->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button3->ForeColor = System::Drawing::Color::Black;
			this->button3->Location = System::Drawing::Point(15, 636);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(314, 61);
			this->button3->TabIndex = 11;
			this->button3->Text = L"Gantt Ciclico";
			this->button3->UseVisualStyleBackColor = false;
			this->button3->Click += gcnew System::EventHandler(this, &ALGORITMO_CICLICO::button3_Click);
			// 
			// ALGORITMO_CICLICO
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Black;
			this->ClientSize = System::Drawing::Size(1942, 823);
			this->Controls->Add(this->panel1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = L"ALGORITMO_CICLICO";
			this->Text = L"ALGORITMO_CICLICO";
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			this->Load += gcnew System::EventHandler(this, &ALGORITMO_CICLICO::ALGORITMO_CICLICO_Load);
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->groupBox3->ResumeLayout(false);
			this->groupBox3->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numericUpDown2))->EndInit();
			this->groupBox2->ResumeLayout(false);
			this->groupBox1->ResumeLayout(false);
			this->groupBox1->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numericUpDown1))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void ALGORITMO_CICLICO_Load(System::Object^ sender, System::EventArgs^ e) {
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
		int NumeroDeProcesos = (int)this->numericUpDown1->Value;

		// Definir la posición inicial para el primer control
		int PosicionInicialY = 10; // Separación del borde superior del Panel
		int EspacioEntreControlesY = 50; // Espacio entre cada conjunto de controles (etiqueta y campo)

		// Crear los controles dinámicamente en un bucle
		for (int i = 0; i < NumeroDeProcesos; i++) {
			// Crear la etiqueta para el nombre del proceso
			System::Windows::Forms::Label^ EtiquetaNombre = gcnew System::Windows::Forms::Label();
			EtiquetaNombre->Text = "Nombre P" + (i + 1) + ":";
			EtiquetaNombre->Location = System::Drawing::Point(20, PosicionInicialY + (i * EspacioEntreControlesY));
			EtiquetaNombre->ForeColor = System::Drawing::Color::White;
			EtiquetaNombre->AutoSize = true;
			EtiquetaNombre->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 12.2F));

			// Crear el campo de texto para el nombre del proceso
			System::Windows::Forms::TextBox^ CampoNombre = gcnew System::Windows::Forms::TextBox();
			CampoNombre->Name = "txtNombre" + i;
			CampoNombre->Location = System::Drawing::Point(150, PosicionInicialY + (i * EspacioEntreControlesY));
			CampoNombre->Size = System::Drawing::Size(150, 20);
			CampoNombre->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 12.2F));

			// Crear la etiqueta para el tiempo de ejecución
			System::Windows::Forms::Label^ EtiquetaTiempo = gcnew System::Windows::Forms::Label();
			EtiquetaTiempo->Text = "Tiempo Ejecución:";
			EtiquetaTiempo->Location = System::Drawing::Point(330, PosicionInicialY + (i * EspacioEntreControlesY));
			EtiquetaTiempo->ForeColor = System::Drawing::Color::White;
			EtiquetaTiempo->AutoSize = true;
			EtiquetaTiempo->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 12.2F));

			// Crear el campo de texto para el tiempo de ejecución
			System::Windows::Forms::TextBox^ CampoTiempo = gcnew System::Windows::Forms::TextBox();
			CampoTiempo->Name = "txtTiempo" + i;
			CampoTiempo->Location = System::Drawing::Point(550, PosicionInicialY + (i * EspacioEntreControlesY));
			CampoTiempo->Size = System::Drawing::Size(100, 20);
			CampoTiempo->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 12.2F));

			// Crear la etiqueta para el tiempo de llegada
			System::Windows::Forms::Label^ EtiquetaLlegada = gcnew System::Windows::Forms::Label();
			EtiquetaLlegada->Text = "Tiempo de Llegada:";
			EtiquetaLlegada->Location = System::Drawing::Point(680, PosicionInicialY + (i * EspacioEntreControlesY));
			EtiquetaLlegada->ForeColor = System::Drawing::Color::White;
			EtiquetaLlegada->AutoSize = true;
			EtiquetaLlegada->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 12.2F));

			// Crear el campo de texto para el tiempo de llegada
			System::Windows::Forms::TextBox^ CampoLlegada = gcnew System::Windows::Forms::TextBox();
			CampoLlegada->Name = "txtLlegada" + i;
			CampoLlegada->Location = System::Drawing::Point(900, PosicionInicialY + (i * EspacioEntreControlesY));
			CampoLlegada->Size = System::Drawing::Size(100, 20);
			CampoLlegada->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 12.2F));

			// Añadir los controles creados al Panel
			this->panelContent->Controls->Add(EtiquetaNombre);
			this->panelContent->Controls->Add(CampoNombre);
			this->panelContent->Controls->Add(EtiquetaTiempo);
			this->panelContent->Controls->Add(CampoTiempo);
			this->panelContent->Controls->Add(EtiquetaLlegada);
			this->panelContent->Controls->Add(CampoLlegada);
		}
	}

		   // EVENTO DEL BOTÓN "Simular Ciclico" - Lógica para la simulación
	private: System::Void btnSimular_Click(System::Object^ sender, System::EventArgs^ e) {
		// 1. Validar el Quantum y el número de procesos antes de hacer nada
		int Quantum = (int)this->numericUpDown2->Value;
		if (Quantum <= 0) {
			MessageBox::Show("Por favor, ingrese un valor de Quantum mayor a 0.", "Advertencia", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return; // Detener la ejecución si no hay un Quantum válido
		}

		int NumeroDeProcesos = (int)this->numericUpDown1->Value;
		if (NumeroDeProcesos <= 0) {
			MessageBox::Show("Por favor, ingrese la cantidad de procesos y haga clic en 'Crear'.", "Advertencia", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		// 2. Asignar memoria dinamicamente para el arreglo de procesos de estilo C
		struct Proceso_Ciclico* ProcesosDeEntrada = (struct Proceso_Ciclico*)malloc(NumeroDeProcesos * sizeof(struct Proceso_Ciclico));
		if (ProcesosDeEntrada == NULL) {
			// Manejar el caso de error si no se puede asignar la memoria
			return;
		}

		// 3. Iterar sobre todos los controles del panel para encontrar los campos de texto
		for (int i = 0; i < NumeroDeProcesos; i++) {
			String^ NombreDelCampoNombre = "txtNombre" + i;
			String^ NombreDelCampoTiempo = "txtTiempo" + i;
			String^ NombreDelCampoLlegada = "txtLlegada" + i;

			System::Windows::Forms::Control^ CampoNombreControl = this->panelContent->Controls[NombreDelCampoNombre];
			System::Windows::Forms::Control^ CampoTiempoControl = this->panelContent->Controls[NombreDelCampoTiempo];
			System::Windows::Forms::Control^ CampoLlegadaControl = this->panelContent->Controls[NombreDelCampoLlegada];

			// Si encontramos los tres campos para un proceso, los procesamos
			if (CampoNombreControl != nullptr && CampoTiempoControl != nullptr && CampoLlegadaControl != nullptr) {
				String^ NombreManaged = CampoNombreControl->Text;
				String^ TiempoManaged = CampoTiempoControl->Text;
				String^ LlegadaManaged = CampoLlegadaControl->Text;

				int Tiempo = 0;
				int Llegada = 0;

				if (Int32::TryParse(TiempoManaged, Tiempo) && Int32::TryParse(LlegadaManaged, Llegada)) {
					// Convertir el nombre a std::string y luego al arreglo de caracteres
					std::string nombre_cpp = msclr::interop::marshal_as<std::string>(NombreManaged);
					// Usar strcpy_s para copiar de forma segura el nombre al arreglo de caracteres
					strcpy_s(ProcesosDeEntrada[i].Nombre, nombre_cpp.c_str());

					ProcesosDeEntrada[i].TiempoRafaga = Tiempo;
					ProcesosDeEntrada[i].TiempoLlegada = Llegada;
					ProcesosDeEntrada[i].TiempoRestante = Tiempo;
				}
			}
		}

		// 4. Llamar a la función global para ejecutar la simulación
		EjecutarSimulacion(ProcesosDeEntrada, NumeroDeProcesos, Quantum);

		// 5. Obtener el tiempo de espera promedio
		double TiempoEsperaPromedio = ObtenerTiempoEsperaPromedio(ProcesosDeEntrada, NumeroDeProcesos);

		// 6. Convertir el arreglo de estilo C en un vector compatible para el constructor de Resultados_Ciclico
		std::vector<Proceso_Ciclico> ProcesosResultados(ProcesosDeEntrada, ProcesosDeEntrada + NumeroDeProcesos);

		// 7. Liberar la memoria del arreglo de estilo C para evitar fugas de memoria
		free(ProcesosDeEntrada);

		// 8. Instanciar la nueva ventana de resultados y pasarle el vector y el tiempo promedio
		Resultados_Ciclico^ VentanaResultados = gcnew Resultados_Ciclico(ProcesosResultados, TiempoEsperaPromedio);
		VentanaResultados->Show();

	}

	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
		// 1. Validar el Quantum y el número de procesos antes de hacer nada
		int Quantum = (int)this->numericUpDown2->Value;
		if (Quantum <= 0) {
			MessageBox::Show("Por favor, ingrese un valor de Quantum mayor a 0.", "Advertencia", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return; 
		}

		int NumeroDeProcesos = (int)this->numericUpDown1->Value;
		if (NumeroDeProcesos <= 0) {
			MessageBox::Show("Por favor, ingrese la cantidad de procesos y haga clic en 'Crear'.", "Advertencia", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		// 2. Crear un vector para almacenar los procesos
		std::vector<Proceso_Ciclico> ProcesosDeEntrada;

		// 3. Iterar sobre todos los controles del panel para encontrar los campos de texto
		for (int i = 0; i < NumeroDeProcesos; i++) {
			String^ NombreDelCampoNombre = "txtNombre" + i;
			String^ NombreDelCampoTiempo = "txtTiempo" + i;
			String^ NombreDelCampoLlegada = "txtLlegada" + i;

			System::Windows::Forms::Control^ CampoNombreControl = this->panelContent->Controls[NombreDelCampoNombre];
			System::Windows::Forms::Control^ CampoTiempoControl = this->panelContent->Controls[NombreDelCampoTiempo];
			System::Windows::Forms::Control^ CampoLlegadaControl = this->panelContent->Controls[NombreDelCampoLlegada];

			// Si encontramos los tres campos para un proceso, los procesamos
			if (CampoNombreControl != nullptr && CampoTiempoControl != nullptr && CampoLlegadaControl != nullptr) {
				String^ NombreManaged = CampoNombreControl->Text;
				String^ TiempoManaged = CampoTiempoControl->Text;
				String^ LlegadaManaged = CampoLlegadaControl->Text;

				int Tiempo = 0;
				int Llegada = 0;

				if (Int32::TryParse(TiempoManaged, Tiempo) && Int32::TryParse(LlegadaManaged, Llegada)) {
					// Convertir el nombre a std::string y luego al arreglo de caracteres
					std::string nombre_cpp = msclr::interop::marshal_as<std::string>(NombreManaged);

					// Crear el nuevo proceso
					Proceso_Ciclico nuevoProceso;
					strcpy_s(nuevoProceso.Nombre, nombre_cpp.c_str());
					nuevoProceso.TiempoRafaga = Tiempo;
					nuevoProceso.TiempoLlegada = Llegada;
					nuevoProceso.TiempoRestante = Tiempo; // Inicializar el tiempo restante
					ProcesosDeEntrada.push_back(nuevoProceso);
				}
			}
		}

		// 4. Llamar a la función global para generar el diagrama de Gantt
		std::vector<SegmentoGantt_Ciclico> diagrama = GenerarDiagramaGantt(ProcesosDeEntrada, ProcesosDeEntrada.size(), Quantum);

		// 5. Instanciar y mostrar la nueva ventana del diagrama de Gantt
		Gantt_Ciclico^ ganttForm = gcnew Gantt_Ciclico(diagrama);
		ganttForm->ShowDialog();
	}
	};
}
