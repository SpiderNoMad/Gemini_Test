#pragma once

#include<math.h>
#include<stdio.h>
#include <stdlib.h>
#include "data_format.h"
#include "game_lib.h"

struct profile tank_profile;
struct enemy_profile obs[5];
struct weapon_profile wea;
struct item_profile item[3];
struct magic_profile mag;

bool tracking_enable = 0;
tracking_data tk;

int system_counter = 0;
float X = 0;
float Y = 0;
float Theta = 1.57;
float V = 0;
float W = 0;
float dt = 0.1;

namespace CppCLRWinformsProjekt {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;


	/// <summary>
	/// Zusammenfassung für Form1
	/// </summary>
	public ref class Form1 : public System::Windows::Forms::Form
	{
	public:
		Form1(void)
		{
			InitializeComponent();
			//
			//TODO: Konstruktorcode hier hinzufügen.
			//
		}

	protected:
		/// <summary>
		/// Verwendete Ressourcen bereinigen.
		/// </summary>
		~Form1()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Timer^ timer1;

	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::Button^ button1;


	private: System::Windows::Forms::Panel^ panel2;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::ProgressBar^ progressBar3;
	private: System::Windows::Forms::ProgressBar^ progressBar1;
	private: System::Windows::Forms::ProgressBar^ progressBar2;
	private: System::Windows::Forms::Button^ button6;
	private: System::Windows::Forms::Button^ button7;
	private: System::Windows::Forms::Button^ button8;
	private: System::Windows::Forms::Button^ button9;
	private: System::Windows::Forms::Button^ button10;








	protected:
	private: System::ComponentModel::IContainer^ components;

	private:
		/// <summary>
		/// Erforderliche Designervariable.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Erforderliche Methode für die Designerunterstützung.
		/// Der Inhalt der Methode darf nicht mit dem Code-Editor geändert werden.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			this->timer1 = (gcnew System::Windows::Forms::Timer(this->components));
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->progressBar3 = (gcnew System::Windows::Forms::ProgressBar());
			this->progressBar1 = (gcnew System::Windows::Forms::ProgressBar());
			this->progressBar2 = (gcnew System::Windows::Forms::ProgressBar());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->button7 = (gcnew System::Windows::Forms::Button());
			this->button8 = (gcnew System::Windows::Forms::Button());
			this->button9 = (gcnew System::Windows::Forms::Button());
			this->button10 = (gcnew System::Windows::Forms::Button());
			this->panel2->SuspendLayout();
			this->SuspendLayout();
			// 
			// timer1
			// 
			this->timer1->Enabled = true;
			this->timer1->Tick += gcnew System::EventHandler(this, &Form1::timer1_Tick);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(785, 120);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(75, 54);
			this->button2->TabIndex = 1;
			this->button2->Text = L"Forward";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &Form1::button2_Click);
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(682, 221);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(75, 36);
			this->button3->TabIndex = 2;
			this->button3->Text = L"left";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &Form1::button3_Click);
			// 
			// button4
			// 
			this->button4->Location = System::Drawing::Point(878, 214);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(75, 36);
			this->button4->TabIndex = 3;
			this->button4->Text = L"right";
			this->button4->UseVisualStyleBackColor = true;
			this->button4->Click += gcnew System::EventHandler(this, &Form1::button4_Click);
			// 
			// button5
			// 
			this->button5->Location = System::Drawing::Point(785, 297);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(75, 36);
			this->button5->TabIndex = 4;
			this->button5->Text = L"backward";
			this->button5->UseVisualStyleBackColor = true;
			this->button5->Click += gcnew System::EventHandler(this, &Form1::button5_Click);
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(785, 221);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(75, 36);
			this->button1->TabIndex = 5;
			this->button1->Text = L"stop";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &Form1::button1_Click_1);
			// 
			// panel2
			// 
			this->panel2->Controls->Add(this->progressBar3);
			this->panel2->Controls->Add(this->progressBar1);
			this->panel2->Controls->Add(this->progressBar2);
			this->panel2->Controls->Add(this->label4);
			this->panel2->Controls->Add(this->label3);
			this->panel2->Controls->Add(this->label2);
			this->panel2->Controls->Add(this->label1);
			this->panel2->Location = System::Drawing::Point(416, 309);
			this->panel2->Name = L"panel2";
			this->panel2->Size = System::Drawing::Size(328, 220);
			this->panel2->TabIndex = 7;
			this->panel2->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &Form1::panel2_Paint);
			// 
			// progressBar3
			// 
			this->progressBar3->Location = System::Drawing::Point(16, 141);
			this->progressBar3->Name = L"progressBar3";
			this->progressBar3->Size = System::Drawing::Size(100, 23);
			this->progressBar3->TabIndex = 11;
			// 
			// progressBar1
			// 
			this->progressBar1->Location = System::Drawing::Point(16, 50);
			this->progressBar1->Name = L"progressBar1";
			this->progressBar1->Size = System::Drawing::Size(100, 23);
			this->progressBar1->TabIndex = 10;
			this->progressBar1->Click += gcnew System::EventHandler(this, &Form1::progressBar1_Click);
			// 
			// progressBar2
			// 
			this->progressBar2->Location = System::Drawing::Point(16, 96);
			this->progressBar2->Name = L"progressBar2";
			this->progressBar2->Size = System::Drawing::Size(100, 23);
			this->progressBar2->TabIndex = 9;
			this->progressBar2->Click += gcnew System::EventHandler(this, &Form1::progressBar2_Click);
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(158, 141);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(43, 24);
			this->label4->TabIndex = 3;
			this->label4->Text = L"MP";
			this->label4->Click += gcnew System::EventHandler(this, &Form1::label4_Click);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(165, 95);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(36, 24);
			this->label3->TabIndex = 2;
			this->label3->Text = L"SP";
			this->label3->Click += gcnew System::EventHandler(this, &Form1::label3_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(162, 49);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(39, 24);
			this->label2->TabIndex = 1;
			this->label2->Text = L"HP";
			this->label2->Click += gcnew System::EventHandler(this, &Form1::label2_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(12, 12);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(72, 24);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Hunter";
			this->label1->Click += gcnew System::EventHandler(this, &Form1::label1_Click);
			// 
			// button6
			// 
			this->button6->Location = System::Drawing::Point(692, 120);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(75, 53);
			this->button6->TabIndex = 8;
			this->button6->Text = L"Fire";
			this->button6->UseVisualStyleBackColor = true;
			this->button6->Click += gcnew System::EventHandler(this, &Form1::button6_Click);
			// 
			// button7
			// 
			this->button7->Location = System::Drawing::Point(878, 126);
			this->button7->Name = L"button7";
			this->button7->Size = System::Drawing::Size(75, 48);
			this->button7->TabIndex = 9;
			this->button7->Text = L"lock";
			this->button7->UseVisualStyleBackColor = true;
			this->button7->Click += gcnew System::EventHandler(this, &Form1::button7_Click);
			// 
			// button8
			// 
			this->button8->Location = System::Drawing::Point(887, 376);
			this->button8->Name = L"button8";
			this->button8->Size = System::Drawing::Size(75, 81);
			this->button8->TabIndex = 10;
			this->button8->Text = L"save";
			this->button8->UseVisualStyleBackColor = true;
			this->button8->Click += gcnew System::EventHandler(this, &Form1::button8_Click);
			// 
			// button9
			// 
			this->button9->Location = System::Drawing::Point(805, 376);
			this->button9->Name = L"button9";
			this->button9->Size = System::Drawing::Size(75, 77);
			this->button9->TabIndex = 11;
			this->button9->Text = L"load";
			this->button9->UseVisualStyleBackColor = true;
			this->button9->Click += gcnew System::EventHandler(this, &Form1::button9_Click);
			// 
			// button10
			// 
			this->button10->Location = System::Drawing::Point(805, 505);
			this->button10->Name = L"button10";
			this->button10->Size = System::Drawing::Size(75, 105);
			this->button10->TabIndex = 12;
			this->button10->Text = L"MagicAttack";
			this->button10->UseVisualStyleBackColor = true;
			this->button10->Click += gcnew System::EventHandler(this, &Form1::button10_Click);
			// 
			// Form1
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(13, 24);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(974, 929);
			this->Controls->Add(this->button10);
			this->Controls->Add(this->button9);
			this->Controls->Add(this->button8);
			this->Controls->Add(this->button7);
			this->Controls->Add(this->button6);
			this->Controls->Add(this->panel2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->button5);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Name = L"Form1";
			this->Text = L"Form1";
			this->Load += gcnew System::EventHandler(this, &Form1::Form1_Load);
			this->panel2->ResumeLayout(false);
			this->panel2->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion
	
		void Motion_model(void)
		{
			// magic motion
			if (mag.enable == 1 && mag.counter > 0)
			{
				mag.counter--;
			}
			else
			{
				mag.enable = 0;
			}

			if (tracking_enable == 1)
			{
				tk = lock_system(tank_profile, obs);
				tank_profile.pos.Theta = tk.pos.Theta;
			}
			tank_profile.pos.X = tank_profile.pos.X +
				tank_profile.vel.V * cos(tank_profile.pos.Theta) * dt;
			tank_profile.pos.Y = tank_profile.pos.Y +
				tank_profile.vel.V * sin(tank_profile.pos.Theta) * dt;
			tank_profile.pos.Theta = tank_profile.pos.Theta +
				tank_profile.vel.W * dt;
			//obs.pos.X = obs.pos.X + 35 * dt;
			//obs.pos.Y = obs.pos.Y + 35 * dt;
			//obs.pos.X = int(obs.pos.X) % 300;
			//obs.pos.Y = int(obs.pos.Y) % 300;
			for (int i = 0; i < 5; i++)
			{
				if (obs[i].enable == 1)
				{
					obs[i].pos.X = obs[i].pos.X + obs[i].V.Vx * dt;
					obs[i].pos.Y = obs[i].pos.Y + obs[i].V.Vy * dt;
					if (obs[i].pos.X > 300)
					{
						obs[i].pos.X = 0;
					}
					if (obs[i].pos.X < 0)
					{
						obs[i].pos.X = 300;
					}
					if (obs[i].pos.Y > 300)
					{
						obs[i].pos.Y = 0;
					}
					if (obs[i].pos.Y < 0)
					{
						obs[i].pos.Y = 300;
					}
				}
			}
			// weapon motion
			if (wea.enable == 1 && wea.counter > 0)
			{
				wea.pos.X = wea.pos.X + wea.V.Vx;
				wea.pos.Y = wea.pos.Y + wea.V.Vy;
				wea.counter--;
			}
			else
			{
				wea.enable = 0; 
			}
		};

	private: System::Void timer1_Tick(System::Object^ sender, System::EventArgs^ e) {
		if (system_counter == 0) {
			Load_profile();
			initialize();
		}

		Motion_model();
		collsion_detection();
		plot_HMI();
		text_displayer();
		system_counter++;

	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		// V = 5 * 5;
		V = 0;
		W = 0;
	}
private: System::Void Form1_Load(System::Object^ sender, System::EventArgs^ e) {

}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	// foward
	tank_profile.vel.W = 0;
	tank_profile.vel.V = 5 * 5;
}
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
	// left
	tank_profile.vel.W = 0.174 * 5;
}
private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
	// right
	tank_profile.vel.W = -0.174 * 5;

}
private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e) {
	// backward
	tank_profile.vel.V = - 5 * 5;
}
private: System::Void button1_Click_1(System::Object^ sender, System::EventArgs^ e) {
	// stop
	tank_profile.vel.V = 0;
	tank_profile.vel.W = 0;

}
private: System::Void panel2_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {

}
private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	// hunter
}

private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {
	//HP
}

private: System::Void label3_Click(System::Object^ sender, System::EventArgs^ e) {
	// SP
}

private: System::Void label4_Click(System::Object^ sender, System::EventArgs^ e) {
	//MP
}
	   //obs
	   void plot_HMI(void)
	   {
		   Graphics^ e1 = this->CreateGraphics();
		   Graphics^ e2 = this->CreateGraphics();
		   e1->Clear(Color::WhiteSmoke);
		   Pen^ pen_B = gcnew Pen(Color::Blue, 2);
		   Pen^ pen_k = gcnew Pen(Color::Black, 1);
		   Pen^ pen_c = gcnew Pen(Color::Red, 2);
		   int R_size = 20;
		   int grid_width = 400;
		   int grid_height = 400;
		   int grid_resolution = 1;
		   int shift_x = (grid_width / 2);
		   int shift_y = (grid_height)+0;
		   int Y_shift = 0;
		   int x1 = (tank_profile.pos.X) / grid_resolution;
		   int y1 = (tank_profile.pos.Y + Y_shift) / grid_resolution;
		   e1->DrawEllipse(pen_B, shift_x + x1 - R_size / 2, shift_y - y1 - R_size / 2, R_size, R_size);
		   int dir_x = 15 * cos(tank_profile.pos.Theta);
		   int dir_y = 15 * sin(tank_profile.pos.Theta);
		   e1->DrawLine(pen_B, shift_x + 0 + x1, shift_y - y1, shift_x + x1 + 0 + dir_x, shift_y - y1 - dir_y);
		   e2->DrawLine(pen_c, shift_x + 0 + x1, shift_y - y1, shift_x + x1 + 0 + dir_x, shift_y - y1 - dir_y);
		   //x1 = (obs.pos.X) / grid_resolution;
		   //y1 = (obs.pos.Y + Y_shift) / grid_resolution;
		   //e1->DrawRectangle(pen_k, shift_x + 0 + x1, shift_y - y1, 20, 20);
		   for (int i = 0; i < 5; i++)
		   {
			   if (obs[i].enable == 1)
			   {
				   x1 = (obs[i].pos.X) / grid_resolution;
				   y1 = (obs[i].pos.Y + Y_shift) / grid_resolution;
				   e1->DrawRectangle(pen_k, shift_x + 0 + x1, shift_y - y1, 20, 20);
			   }
		   }
		   Pen^ pen_B5 = gcnew Pen(Color::Blue, 10);
		   // weapon
		   if (wea.enable == 1 && wea.counter > 0)
		   {
			   R_size = wea.diameter;
			   x1 = (wea.pos.X) / grid_resolution;
			   y1 = (wea.pos.Y + Y_shift) / grid_resolution;
			   e1->DrawEllipse(pen_B5, shift_x + x1 - R_size / 2, shift_y - y1 - R_size / 2,
				   R_size, R_size);
		   }

		   // items
		   for (int i = 0; i < 3; i++)
		   {
			   if (item[i].enable == 1)
			   {
				   R_size = item[i].diameter;
				   x1 = (item[i].pos.X) / grid_resolution;
				   y1 = (item[i].pos.Y + Y_shift) / grid_resolution;
				   e1->DrawEllipse(pen_B, shift_x + x1 - R_size / 2, shift_y - y1 - R_size / 2,
					   R_size, R_size);
			   }
		   }

		   // magic system
		   Pen^ pen_r = gcnew Pen(Color::Red, 3);
		   // magic
		   if (mag.enable == 1)
		   {
			   for (int i = 0; i < 5; i++)
			   {
				   for (int j = 0; j < 5; j++)
				   {
					   R_size = mag.diameter;
					   x1 = (mag.pos[i][j].X) / grid_resolution;
					   y1 = (mag.pos[i][j].Y + Y_shift) / grid_resolution;
					   e1->DrawEllipse(pen_r, shift_x + x1 - R_size / 2, shift_y - y1 -
						   R_size / 2, R_size, R_size);
				   }
			   }
		   }
	   }

	   void Load_profile(void)
	   {
		   FILE* pFile;
		   pFile = fopen("profile.dat", "r");
		   fscanf(pFile, "%s", tank_profile.name);
		   fscanf(pFile, "%f", &tank_profile.pos.X);
		   fscanf(pFile, "%f", &tank_profile.pos.Y);
		   fscanf(pFile, "%f",
			   &tank_profile.pos.Theta);
		   fscanf(pFile, "%f", &tank_profile.t);
		   fscanf(pFile, "%f",
			   &tank_profile.point.HP);
		   fscanf(pFile, "%f",
			   &tank_profile.point.SP);
		   fscanf(pFile, "%f",
			   &tank_profile.point.MP);
		   fclose(pFile);
	   };
	   void text_displayer(void)
	   {
		   String^ str = gcnew String(tank_profile.name);
		   this->label1->Text = str;
		   this->progressBar1->Value = tank_profile.point.HP;
		   this->label2->Text = ("HP:" + Convert::ToString(tank_profile.point.HP) + "/100");
		   this->progressBar2->Value = tank_profile.point.SP;
		   this->label3->Text = ("SP:" + Convert::ToString(tank_profile.point.SP) + "/100");
		   this->progressBar3->Value = tank_profile.point.MP;
		   this->label4->Text = ("MP:" + Convert::ToString(tank_profile.point.MP) + "/100");
	   };

	   void initialize(void)
	   {
		   tank_profile.pos.X = 0;
		   tank_profile.pos.Y = 0;
		   tank_profile.pos.Theta = 1.57;

		   //item
		   item[0].pos.X = 50;
		   item[0].pos.Y = 0;
		   item[1].pos.X = 100;
		   item[1].pos.Y = 0;
		   item[2].pos.X = 120;
		   item[2].pos.Y = 0;
		   item[0].c = 'H';
		   item[1].c = 'S';
		   item[2].c = 'M';
		   item[0].enable = 1;
		   item[1].enable = 1;
		   item[2].enable = 1;

		   for (int i = 0; i < 5; i++)
		   {
			   obs[i].pos.X = rand() % 200 - 100;
			   obs[i].pos.Y = rand() % 200 - 100;
			   obs[i].V.Vx = rand() % 20 - 10;
			   obs[i].V.Vy = rand() % 20 - 10;
			   obs[i].point.HP = 20;
		   }
		   //weapon
		   wea.point.HP = 10;
		   wea.point.SP = 5;
		   wea.range = 100;
		   wea.Velocity = 50;
		   wea.enable = 0;
	   }

	   void collsion_detection(void)
	   {
		   // collsion between tank and obstacles
		   for (int i = 0; i < 5; i++)
		   {
			   float dis = sqrt((tank_profile.pos.X - obs[i].pos.X) * (tank_profile.pos.X -
				   obs[i].pos.X) + (tank_profile.pos.Y - obs[i].pos.Y) * (tank_profile.pos.Y -
					   obs[i].pos.Y));
			   if (dis < obs[i].width && obs[i].enable == 1)
			   {
				   tank_profile.point.HP = tank_profile.point.HP - obs[i].point.HP;
				   obs[i].enable = 0;
			   }
		   }
		   // collsion between weapon and obstacles
		   for (int i = 0; i < 5; i++)
		   {
			   float dis = sqrt((wea.pos.X - obs[i].pos.X) * (wea.pos.X - obs[i].pos.X) +
				   (wea.pos.Y - obs[i].pos.Y) * (wea.pos.Y - obs[i].pos.Y));
			   if (dis < obs[i].width && obs[i].enable == 1 && wea.enable == 1)
			   {
				   obs[i].point.HP = obs[i].point.HP - wea.point.HP;
				   wea.enable = 0; // weapon disappear
				   if (obs[i].point.HP <= 0)
				   {
					   obs[i].enable = 0; // obstacle disappear
				   }
			   }
		   }

		   // colision between tank and items

		   for (int i = 0; i < 3; i++)
		   {
			   float dis = sqrt((tank_profile.pos.X - item[i].pos.X) * (tank_profile.pos.X - item[i].pos.X) + (tank_profile.pos.Y - item[i].pos.Y) * (tank_profile.pos.Y - item[i].pos.Y));
			   if (dis < 30 && item[i].enable == 1)
			   {
				   switch (item[i].c)
				   {
				   case 'H':
					   if (tank_profile.point.HP < 100)
						   tank_profile.point.HP++;
					   break;
				   case 'S':
					   if (tank_profile.point.SP < 100)
						   tank_profile.point.SP++;
					   break;
				   case 'M':
					   if (tank_profile.point.MP < 100)
						   tank_profile.point.MP++;
					   break;
				   default:
					   break;
				   }
			   }
		   }

		   if (mag.enable == 1)
		   {
			   for (int i = 0; i < 5; i++)
			   {
				   for (int j = 0; j < 5; j++)
				   {
					   for (int n = 0; n < 5; n++)
					   {
						   float dis = sqrt((mag.pos[i][j].X - obs[n].pos.X) * (mag.pos[i][j].X - obs[n].pos.X) +
							   (mag.pos[i][j].Y - obs[n].pos.Y) * (mag.pos[i][j].Y - obs[n].pos.Y));
						   if (dis < 2 * mag.diameter)
						   {
							   obs[n].point.HP = obs[n].point.HP - mag.point.HP;
							   if (obs[n].point.HP <= 0)
							   {
								   obs[n].enable = 0; // obstacle disapear
							   }
						   }
					   }
				   }
			   }
		   }

	   };
	   void save_data(void)
	   {
		   FILE* pFile;
		   pFile = fopen("save.dat", "w");
		   fprintf(pFile, "%s\n", tank_profile.name);
		   fprintf(pFile, "%f\n", tank_profile.pos.X);
		   fprintf(pFile, "%f\n", tank_profile.pos.Y);
		   fprintf(pFile, "%f\n", tank_profile.pos.Theta);
		   fprintf(pFile, "%f\n", tank_profile.t);
		   fprintf(pFile, "%f\n", tank_profile.point.HP);
		   fprintf(pFile, "%f\n", tank_profile.point.SP);
		   fprintf(pFile, "%f\n", tank_profile.point.MP);
		   fclose(pFile);
	   };

	   void load_data(void)
	   {
		   FILE* pFile;
		   pFile = fopen("save.dat", "r");
		   fscanf(pFile, "%s", tank_profile.name);
		   fscanf(pFile, "%f", &tank_profile.pos.X);
		   fscanf(pFile, "%f", &tank_profile.pos.Y);
		   fscanf(pFile, "%f", &tank_profile.pos.Theta);
		   fscanf(pFile, "%f", &tank_profile.t);
		   fscanf(pFile, "%f", &tank_profile.point.HP);
		   fscanf(pFile, "%f", &tank_profile.point.SP);
		   fscanf(pFile, "%f", &tank_profile.point.MP);
		   fclose(pFile);
	   };


private: System::Void progressBar2_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void progressBar1_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void button6_Click(System::Object^ sender, System::EventArgs^ e) {
	wea.enable = 1;
	wea.pos.X = tank_profile.pos.X;
	wea.pos.Y = tank_profile.pos.Y;
	tank_profile.point.SP = tank_profile.point.SP - wea.point.SP;
	wea.V.Vx = wea.Velocity * cos(tank_profile.pos.Theta) * dt;
	wea.V.Vy = wea.Velocity * sin(tank_profile.pos.Theta) * dt;
	wea.counter = int((wea.range / wea.Velocity) * (1 / dt));
}

private: System::Void button7_Click(System::Object^ sender, System::EventArgs^ e) {
	if (tracking_enable == 0)
	{
		tracking_enable = 1;
		button7->Text = "Lock";
	}
	else
	{
		tracking_enable = 0;
		button7->Text = "Unlock";
	}
}
private: System::Void button8_Click(System::Object^ sender, System::EventArgs^ e) {
	// save 
	save_data();
}

private: System::Void button9_Click(System::Object^ sender, System::EventArgs^ e) {
	// load
	load_data();

}
private: System::Void button10_Click(System::Object^ sender, System::EventArgs^ e) {
	// magic attack
	//Trigger magic attack
	mag.enable = 1;
	mag.counter = 50; // Keep 5 seconds
	mag.point.HP = 0.5;
	mag.point.MP = 30;
	for (int i = 0; i < 5; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			float dx = 5 * mag.diameter * cos(tank_profile.pos.Theta);
			float dy = 5 * mag.diameter * sin(tank_profile.pos.Theta);
			mag.pos[i][j].X = tank_profile.pos.X + dx + mag.diameter * i - 2.5 * mag.diameter + 10;
			mag.pos[i][j].Y = tank_profile.pos.Y + dy + mag.diameter * j - 2.5 * mag.diameter + 10;
		}
	}
	tank_profile.point.MP = tank_profile.point.MP - mag.point.MP;

}
};
}
