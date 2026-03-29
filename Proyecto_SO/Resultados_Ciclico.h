#pragma once

#include <msclr/marshal_cppstd.h>
#include <vector>

// Asegurarse de que el compilador tenga el encabezado de la logica
#include "Ciclico_Logica.h"

namespace Proyecto_SO {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de Resultados_Ciclico
	/// </summary>
	public ref class Resultados_Ciclico : public System::Windows::Forms::Form
	{
	public:
		// Constructor que recibe los datos de la simulacion.
		Resultados_Ciclico(std::vector<Proceso_Ciclico> procesosResultados, double tiempoEsperaPromedio)
		{
			InitializeComponent();

			// Configurar las columnas del DataGridView
			dataGridView1->ColumnCount = 6;
			dataGridView1->Columns[0]->Name = "Proceso";
			dataGridView1->Columns[1]->Name = "Tiempo de Llegada";
			dataGridView1->Columns[2]->Name = "Tiempo de Ráfaga";
			dataGridView1->Columns[3]->Name = "Tiempo de Retorno";
			dataGridView1->Columns[4]->Name = "Tiempo de Espera";
			dataGridView1->Columns[5]->Name = "Tiempo de Finalización";

			// Llenar el DataGridView con los resultados de cada proceso
			for (const auto& proceso : procesosResultados) {
				String^ nombre = msclr::interop::marshal_as<String^>(proceso.Nombre);
				dataGridView1->Rows->Add(
					nombre,
					proceso.TiempoLlegada,
					proceso.TiempoRafaga,
					proceso.TiempoRetorno,
					proceso.TiempoEspera,
					proceso.TiempoCompletado
				);
			}

			// Mostrar el tiempo de espera promedio en el Label
			this->lblTiempoPromedio->Text = "Tiempo de Espera Promedio: " + tiempoEsperaPromedio.ToString("F2") + "s";
		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se estén usando.
		/// </summary>
		~Resultados_Ciclico()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::Label^ lblTiempoPromedio;
	private: System::Windows::Forms::Panel^ panel1;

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
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle1 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle2 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->lblTiempoPromedio = (gcnew System::Windows::Forms::Label());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->panel1->SuspendLayout();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Black;
			this->label1->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 16.2F, System::Drawing::FontStyle::Bold));
			this->label1->ForeColor = System::Drawing::Color::White;
			this->label1->Location = System::Drawing::Point(283, 14);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(401, 37);
			this->label1->TabIndex = 0;
			this->label1->Text = L"RESULTADOS DEL ALGORITMO CICLICO";
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::Yellow;
			this->button1->Cursor = System::Windows::Forms::Cursors::Hand;
			this->button1->FlatAppearance->BorderColor = System::Drawing::Color::Black;
			this->button1->FlatAppearance->BorderSize = 4;
			this->button1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button1->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button1->ForeColor = System::Drawing::Color::Black;
			this->button1->Location = System::Drawing::Point(15, 14);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(261, 58);
			this->button1->TabIndex = 1;
			this->button1->Text = L"← REGRESAR";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &Resultados_Ciclico::button1_Click);
			// 
			// dataGridView1
			// 
			this->dataGridView1->AllowUserToAddRows = false;
			this->dataGridView1->AllowUserToDeleteRows = false;
			this->dataGridView1->AllowUserToResizeColumns = false;
			this->dataGridView1->AllowUserToResizeRows = false;
			this->dataGridView1->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->dataGridView1->BackgroundColor = System::Drawing::Color::Black;
			dataGridViewCellStyle1->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
			dataGridViewCellStyle1->BackColor = System::Drawing::Color::Black;
			dataGridViewCellStyle1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			dataGridViewCellStyle1->ForeColor = System::Drawing::Color::White;
			dataGridViewCellStyle1->SelectionBackColor = System::Drawing::SystemColors::Highlight;
			dataGridViewCellStyle1->SelectionForeColor = System::Drawing::SystemColors::HighlightText;
			dataGridViewCellStyle1->WrapMode = System::Windows::Forms::DataGridViewTriState::True;
			this->dataGridView1->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle1;
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Location = System::Drawing::Point(15, 93);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->ReadOnly = true;
			this->dataGridView1->RowHeadersVisible = false;
			this->dataGridView1->RowHeadersWidth = 51;
			dataGridViewCellStyle2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)));
			dataGridViewCellStyle2->ForeColor = System::Drawing::Color::White;
			this->dataGridView1->RowsDefaultCellStyle = dataGridViewCellStyle2;
			this->dataGridView1->RowTemplate->Height = 24;
			this->dataGridView1->Size = System::Drawing::Size(918, 480);
			this->dataGridView1->TabIndex = 2;
			// 
			// lblTiempoPromedio
			// 
			this->lblTiempoPromedio->AutoSize = true;
			this->lblTiempoPromedio->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 12.2F, System::Drawing::FontStyle::Bold));
			this->lblTiempoPromedio->ForeColor = System::Drawing::Color::White;
			this->lblTiempoPromedio->Location = System::Drawing::Point(15, 590);
			this->lblTiempoPromedio->Name = L"lblTiempoPromedio";
			this->lblTiempoPromedio->Size = System::Drawing::Size(276, 28);
			this->lblTiempoPromedio->TabIndex = 3;
			this->lblTiempoPromedio->Text = L"Tiempo de Espera Promedio: ";
			// 
			// panel1
			// 
			this->panel1->Controls->Add(this->button1);
			this->panel1->Controls->Add(this->label1);
			this->panel1->Controls->Add(this->dataGridView1);
			this->panel1->Controls->Add(this->lblTiempoPromedio);
			this->panel1->Location = System::Drawing::Point(12, 12);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(946, 626);
			this->panel1->TabIndex = 4;
			// 
			// Resultados_Ciclico
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Black;
			this->ClientSize = System::Drawing::Size(970, 650);
			this->Controls->Add(this->panel1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = L"Resultados_Ciclico";
			this->Text = L"Resultados_Ciclico";
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			this->Load += gcnew System::EventHandler(this, &Resultados_Ciclico::Resultados_Ciclico_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	private: System::Void Resultados_Ciclico_Load(System::Object^ sender, System::EventArgs^ e) {
		// Centrar panel1 en el formulario
		int x = (this->ClientSize.Width - panel1->Width) / 2;
		int y = (this->ClientSize.Height - panel1->Height) / 2;
		panel1->Location = System::Drawing::Point(x, y);
	}
	};
}
