#pragma once

#include <vector>
#include <string>
#include <msclr/marshal_cppstd.h>
#include "Gantt_Ciclico_Logica.h"

namespace Proyecto_SO {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Windows::Forms::DataVisualization::Charting;

	/// <summary>
	/// Resumen de Gantt_Ciclico
	/// </summary>
	public ref class Gantt_Ciclico : public System::Windows::Forms::Form
	{
	public:
		// Constructor que recibe los datos del diagrama de Gantt
		Gantt_Ciclico(const std::vector<SegmentoGantt_Ciclico>& ganttData)
		{
			InitializeComponent();
			DibujarDiagramaGantt(ganttData);
		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se esten usando.
		/// </summary>
		~Gantt_Ciclico()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::DataVisualization::Charting::Chart^ chartGantt;
	private: System::Windows::Forms::Button^ button2;

	private:
		/// <summary>
		/// Variable del disenador necesaria.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Metodo necesario para admitir el Disenador. No se puede modificar
		/// el contenido de este metodo con el editor de codigo.
		/// </summary>
		void InitializeComponent(void)
		{
			System::Windows::Forms::DataVisualization::Charting::ChartArea^ chartArea1 = (gcnew System::Windows::Forms::DataVisualization::Charting::ChartArea());
			System::Windows::Forms::DataVisualization::Charting::Legend^ legend1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Legend());
			System::Windows::Forms::DataVisualization::Charting::Title^ title1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Title());
			this->chartGantt = (gcnew System::Windows::Forms::DataVisualization::Charting::Chart());
			this->button2 = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chartGantt))->BeginInit();
			this->SuspendLayout();
			// 
			// chartGantt
			// 
			this->chartGantt->BackColor = System::Drawing::Color::Black;
			chartArea1->BackColor = System::Drawing::Color::Black;
			chartArea1->Name = L"ChartArea1";
			this->chartGantt->ChartAreas->Add(chartArea1);
			this->chartGantt->Dock = System::Windows::Forms::DockStyle::Fill;
			legend1->BackColor = System::Drawing::Color::Black;
			legend1->ForeColor = System::Drawing::Color::White;
			legend1->Name = L"Legend1";
			this->chartGantt->Legends->Add(legend1);
			this->chartGantt->Location = System::Drawing::Point(0, 0);
			this->chartGantt->Name = L"chartGantt";
			this->chartGantt->Size = System::Drawing::Size(1396, 726);
			this->chartGantt->TabIndex = 0;
			this->chartGantt->Text = L"chart1";
			title1->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 16.2F, System::Drawing::FontStyle::Bold));
			title1->ForeColor = System::Drawing::Color::White;
			title1->Name = L"Title1";
			title1->Text = L"Diagrama de Gantt Cíclico";
			this->chartGantt->Titles->Add(title1);
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::Color::Yellow;
			this->button2->Cursor = System::Windows::Forms::Cursors::Hand;
			this->button2->FlatAppearance->BorderColor = System::Drawing::Color::Black;
			this->button2->FlatAppearance->BorderSize = 4;
			this->button2->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button2->Font = (gcnew System::Drawing::Font(L"Cascadia Code", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button2->ForeColor = System::Drawing::Color::Black;
			this->button2->Location = System::Drawing::Point(12, 12);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(261, 58);
			this->button2->TabIndex = 2;
			this->button2->Text = L"← REGRESAR";
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &Gantt_Ciclico::button2_Click);
			// 
			// Gantt_Ciclico
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Black;
			this->ClientSize = System::Drawing::Size(1396, 726);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->chartGantt);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->ImeMode = System::Windows::Forms::ImeMode::NoControl;
			this->Name = L"Gantt_Ciclico";
			this->Text = L"Gantt_Ciclico";
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			this->Load += gcnew System::EventHandler(this, &Gantt_Ciclico::Gantt_Ciclico_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chartGantt))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion

		void DibujarDiagramaGantt(const std::vector<SegmentoGantt_Ciclico>& datosDiagrama) {
			// Limpiar series existentes para evitar duplicados
			chartGantt->Series->Clear();

			// Mapeo para asignar colores a procesos de forma dinamica
			System::Collections::Generic::Dictionary<System::String^, System::Drawing::Color> colorMap;
			System::Collections::Generic::List<System::Drawing::Color>^ coloresDisponibles = gcnew System::Collections::Generic::List<System::Drawing::Color>();
			coloresDisponibles->Add(System::Drawing::Color::Yellow);
			coloresDisponibles->Add(System::Drawing::Color::Red);
			coloresDisponibles->Add(System::Drawing::Color::LightBlue);
			coloresDisponibles->Add(System::Drawing::Color::Orange);
			coloresDisponibles->Add(System::Drawing::Color::LightGreen);
			int colorIndex = 0;

			// Crear una sola serie para todos los datos
			System::Windows::Forms::DataVisualization::Charting::Series^ series = gcnew System::Windows::Forms::DataVisualization::Charting::Series("Procesos");
			series->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::RangeBar;
			series->IsValueShownAsLabel = true;
			series->LabelFormat = "{1}-{0}";
			series->BorderWidth = 1;
			series->BorderColor = System::Drawing::Color::Black;

			// Mapeo para controlar la posicion de cada proceso en el eje Y
			System::Collections::Generic::Dictionary<System::String^, int> procesoIndex;
			int nextIndex = 0;

			// Agregar puntos de datos para cada segmento del Gantt
			for (size_t i = 0; i < datosDiagrama.size(); ++i) {
				String^ nombre = msclr::interop::marshal_as<String^>(datosDiagrama[i].NombreProceso);
				int tiempoInicio = datosDiagrama[i].Inicio;
				int tiempoFin = datosDiagrama[i].Fin;

				if (!procesoIndex.ContainsKey(nombre)) {
					procesoIndex.Add(nombre, nextIndex++);
				}

				if (!colorMap.ContainsKey(nombre)) {
					colorMap.Add(nombre, coloresDisponibles[colorIndex % coloresDisponibles->Count]);
					colorIndex++;
				}

				// Agregar el punto de datos a la serie
				System::Windows::Forms::DataVisualization::Charting::DataPoint^ punto = gcnew System::Windows::Forms::DataVisualization::Charting::DataPoint();
				punto->YValues = gcnew cli::array<double>(2);
				punto->YValues[0] = tiempoInicio;
				punto->YValues[1] = tiempoFin;
				punto->AxisLabel = nombre;
				punto->Color = colorMap[nombre];
				punto->Label = nombre;

				series->Points->Add(punto);
			}

			// Configurar el area del grafico
			System::Windows::Forms::DataVisualization::Charting::ChartArea^ area = chartGantt->ChartAreas[0];
			area->AxisY->Title = "Proceso";
			area->AxisX->Title = "Tiempo";
			area->AxisX->Minimum = 0;
			area->AxisX->MajorGrid->LineColor = System::Drawing::Color::Gray;
			area->AxisY->MajorGrid->LineColor = System::Drawing::Color::Gray;
			area->AxisY->LabelStyle->ForeColor = System::Drawing::Color::White;
			area->AxisX->LabelStyle->ForeColor = System::Drawing::Color::White;
			area->AxisY->TitleForeColor = System::Drawing::Color::White;
			area->AxisX->TitleForeColor = System::Drawing::Color::White;
			area->AxisY->IsReversed = true;

			chartGantt->Series->Add(series);

			// Habilitar la leyenda
			chartGantt->Legends[0]->Enabled = true;

			// Mapear los colores a la leyenda
			chartGantt->Legends[0]->CustomItems->Clear();
			for each (System::Collections::Generic::KeyValuePair<System::String^, System::Drawing::Color> entry in colorMap) {
				System::Windows::Forms::DataVisualization::Charting::LegendItem^ item = gcnew System::Windows::Forms::DataVisualization::Charting::LegendItem();
				item->Name = entry.Key;
				item->ImageStyle = System::Windows::Forms::DataVisualization::Charting::LegendImageStyle::Rectangle;
				item->Color = entry.Value;
				item->BorderColor = System::Drawing::Color::Black;
				item->BorderWidth = 1;
				chartGantt->Legends[0]->CustomItems->Add(item);
			}
		}
	private: System::Void Gantt_Ciclico_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	};
}
