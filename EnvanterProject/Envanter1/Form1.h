#pragma once

namespace CppCLRWinFormsProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Data::SqlClient;
	using namespace System::IO;
	using namespace DevExpress::Utils::Svg;


	/// <summary>
	/// Summary for Form1
	/// </summary>
	public ref class Form1 : public System::Windows::Forms::Form
	{
	public:
		SqlConnection^ conn;
		Form1(void)
		{
			InitializeComponent();
			
			
			dataGridView1->AutoGenerateColumns = true;

			
			this->Load += gcnew System::EventHandler(this, &Form1::Form1_Load);
			dataGridView1->SelectionChanged += gcnew System::EventHandler(this, &Form1::dataGridView1_SelectionChanged);
			// Belirli bir sütunun geniþliðini içeriðe göre ayarlama

			dataGridView1->AutoSizeColumnsMode = DataGridViewAutoSizeColumnsMode::Fill;

			conn = gcnew SqlConnection("Server=LENOVA;Database=Envanter;Integrated Security=True;");
			try {
				conn->Open();
				MessageBox::Show("Database connection successful!");
			}
			catch (SqlException^ ex) {
				MessageBox::Show("Error: " + ex->Message);
			}
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~Form1()
		{
			if (components)
			{
				delete components;
			}
			if (conn) {
				conn->Close();
			}
		}
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::Button^ reportButton;
	private: System::Windows::Forms::NumericUpDown^ thresholdNumericUpDown;
	private: System::Windows::Forms::TextBox^ searchTextBox;
	private: System::Windows::Forms::Button^ searchButton;
	private: System::Windows::Forms::Button^ DeleteButton;

	private: System::Windows::Forms::Button^ updateButton;
	private: System::Windows::Forms::Button^ addButton;
	private: System::Windows::Forms::TextBox^ itemNameTextBox;
	private: System::Windows::Forms::NumericUpDown^ categoryIdNumericUpDown;
	private: System::Windows::Forms::NumericUpDown^ quantityNumericUpDown;
	private: System::Windows::Forms::NumericUpDown^ unitPriceNumericUpDown;
	private: System::Windows::Forms::DateTimePicker^ lastUploadDateTimePicker;
	private: System::Windows::Forms::Label^ lblItemID;
	private: System::Windows::Forms::Label^ lblItemName;
	private: System::Windows::Forms::Label^ lblCategoryID;
	private: System::Windows::Forms::Label^ lblQuantity;
	private: System::Windows::Forms::Label^ lblUnitPrice;
	private: System::Windows::Forms::Label^ lblUpdate;

	private: DevExpress::Utils::SvgImageCollection^ svgImageCollection1;

	private: System::Windows::Forms::ToolTip^ toolTip1;



	private: System::ComponentModel::IContainer^ components;










	protected:

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
	private:
		//void InitializeComponent(void);
		void RegisterUser(String^ username, String^ password, String^ role);
		bool AuthenticateUser(String^ username, String^ password);
		String^ HashPassword(String^ password);


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->reportButton = (gcnew System::Windows::Forms::Button());
			this->thresholdNumericUpDown = (gcnew System::Windows::Forms::NumericUpDown());
			this->searchTextBox = (gcnew System::Windows::Forms::TextBox());
			this->searchButton = (gcnew System::Windows::Forms::Button());
			this->DeleteButton = (gcnew System::Windows::Forms::Button());
			this->updateButton = (gcnew System::Windows::Forms::Button());
			this->addButton = (gcnew System::Windows::Forms::Button());
			this->itemNameTextBox = (gcnew System::Windows::Forms::TextBox());
			this->categoryIdNumericUpDown = (gcnew System::Windows::Forms::NumericUpDown());
			this->quantityNumericUpDown = (gcnew System::Windows::Forms::NumericUpDown());
			this->unitPriceNumericUpDown = (gcnew System::Windows::Forms::NumericUpDown());
			this->lastUploadDateTimePicker = (gcnew System::Windows::Forms::DateTimePicker());
			this->lblItemID = (gcnew System::Windows::Forms::Label());
			this->lblItemName = (gcnew System::Windows::Forms::Label());
			this->lblCategoryID = (gcnew System::Windows::Forms::Label());
			this->lblQuantity = (gcnew System::Windows::Forms::Label());
			this->lblUnitPrice = (gcnew System::Windows::Forms::Label());
			this->lblUpdate = (gcnew System::Windows::Forms::Label());
			this->toolTip1 = (gcnew System::Windows::Forms::ToolTip(this->components));
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->thresholdNumericUpDown))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->categoryIdNumericUpDown))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->quantityNumericUpDown))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->unitPriceNumericUpDown))->BeginInit();
			this->SuspendLayout();
			// 
			// dataGridView1
			// 
			this->dataGridView1->BackgroundColor = System::Drawing::SystemColors::ButtonFace;
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->GridColor = System::Drawing::SystemColors::ButtonFace;
			this->dataGridView1->Location = System::Drawing::Point(31, 11);
			this->dataGridView1->Margin = System::Windows::Forms::Padding(4);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 51;
			this->dataGridView1->RowTemplate->Height = 24;
			this->dataGridView1->Size = System::Drawing::Size(989, 270);
			this->dataGridView1->TabIndex = 17;
			// 
			// reportButton
			// 
			this->reportButton->Location = System::Drawing::Point(425, 439);
			this->reportButton->Margin = System::Windows::Forms::Padding(4);
			this->reportButton->Name = L"reportButton";
			this->reportButton->Size = System::Drawing::Size(190, 39);
			this->reportButton->TabIndex = 24;
			this->reportButton->Text = L"Generate Report";
			this->reportButton->UseVisualStyleBackColor = true;
			this->reportButton->Click += gcnew System::EventHandler(this, &Form1::reportButton_Click);
			// 
			// thresholdNumericUpDown
			// 
			this->thresholdNumericUpDown->Location = System::Drawing::Point(202, 301);
			this->thresholdNumericUpDown->Margin = System::Windows::Forms::Padding(4);
			this->thresholdNumericUpDown->Name = L"thresholdNumericUpDown";
			this->thresholdNumericUpDown->Size = System::Drawing::Size(165, 28);
			this->thresholdNumericUpDown->TabIndex = 23;
			// 
			// searchTextBox
			// 
			this->searchTextBox->Font = (gcnew System::Drawing::Font(L"Century", 10.2F, System::Drawing::FontStyle::Italic, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->searchTextBox->ForeColor = System::Drawing::SystemColors::WindowFrame;
			this->searchTextBox->Location = System::Drawing::Point(729, 308);
			this->searchTextBox->Margin = System::Windows::Forms::Padding(4);
			this->searchTextBox->Name = L"searchTextBox";
			this->searchTextBox->Size = System::Drawing::Size(195, 28);
			this->searchTextBox->TabIndex = 22;
			// 
			// searchButton
			// 
			this->searchButton->Location = System::Drawing::Point(729, 344);
			this->searchButton->Margin = System::Windows::Forms::Padding(4);
			this->searchButton->Name = L"searchButton";
			this->searchButton->Size = System::Drawing::Size(190, 39);
			this->searchButton->TabIndex = 21;
			this->searchButton->Text = L"Search";
			this->searchButton->UseVisualStyleBackColor = true;
			this->searchButton->Click += gcnew System::EventHandler(this, &Form1::searchButton_Click);
			// 
			// DeleteButton
			// 
			this->DeleteButton->Location = System::Drawing::Point(425, 393);
			this->DeleteButton->Margin = System::Windows::Forms::Padding(4);
			this->DeleteButton->Name = L"DeleteButton";
			this->DeleteButton->Size = System::Drawing::Size(190, 39);
			this->DeleteButton->TabIndex = 20;
			this->DeleteButton->Text = L"Delete";
			this->DeleteButton->UseVisualStyleBackColor = true;
			this->DeleteButton->Click += gcnew System::EventHandler(this, &Form1::deleteButton_Click);
			// 
			// updateButton
			// 
			this->updateButton->Location = System::Drawing::Point(425, 347);
			this->updateButton->Margin = System::Windows::Forms::Padding(4);
			this->updateButton->Name = L"updateButton";
			this->updateButton->Size = System::Drawing::Size(190, 39);
			this->updateButton->TabIndex = 19;
			this->updateButton->Text = L"Update";
			this->updateButton->UseVisualStyleBackColor = true;
			this->updateButton->Click += gcnew System::EventHandler(this, &Form1::updateButton_Click);
			// 
			// addButton
			// 
			this->addButton->Location = System::Drawing::Point(425, 301);
			this->addButton->Margin = System::Windows::Forms::Padding(4);
			this->addButton->Name = L"addButton";
			this->addButton->Size = System::Drawing::Size(190, 39);
			this->addButton->TabIndex = 18;
			this->addButton->Text = L"Add";
			this->addButton->UseVisualStyleBackColor = true;
			this->addButton->Click += gcnew System::EventHandler(this, &Form1::addButton_Click);
			// 
			// itemNameTextBox
			// 
			this->itemNameTextBox->Location = System::Drawing::Point(202, 338);
			this->itemNameTextBox->Margin = System::Windows::Forms::Padding(4);
			this->itemNameTextBox->Name = L"itemNameTextBox";
			this->itemNameTextBox->Size = System::Drawing::Size(165, 28);
			this->itemNameTextBox->TabIndex = 12;
			// 
			// categoryIdNumericUpDown
			// 
			this->categoryIdNumericUpDown->Location = System::Drawing::Point(202, 375);
			this->categoryIdNumericUpDown->Margin = System::Windows::Forms::Padding(4);
			this->categoryIdNumericUpDown->Name = L"categoryIdNumericUpDown";
			this->categoryIdNumericUpDown->Size = System::Drawing::Size(165, 28);
			this->categoryIdNumericUpDown->TabIndex = 11;
			this->toolTip1->SetToolTip(this->categoryIdNumericUpDown, L"1. Food\r\n2. Cleaning Products\r\n3. Home Appliances\r\n4. Kitchen Products\r\n5. Person"
				L"al Care\r\n6. Health & Wellness\r\n7. Baby & Child\r\n8. Pet Care\r\n9. Seasonal Items");
			// 
			// quantityNumericUpDown
			// 
			this->quantityNumericUpDown->Location = System::Drawing::Point(202, 412);
			this->quantityNumericUpDown->Margin = System::Windows::Forms::Padding(4);
			this->quantityNumericUpDown->Name = L"quantityNumericUpDown";
			this->quantityNumericUpDown->Size = System::Drawing::Size(165, 28);
			this->quantityNumericUpDown->TabIndex = 10;
			// 
			// unitPriceNumericUpDown
			// 
			this->unitPriceNumericUpDown->Location = System::Drawing::Point(202, 449);
			this->unitPriceNumericUpDown->Margin = System::Windows::Forms::Padding(4);
			this->unitPriceNumericUpDown->Name = L"unitPriceNumericUpDown";
			this->unitPriceNumericUpDown->Size = System::Drawing::Size(165, 28);
			this->unitPriceNumericUpDown->TabIndex = 9;
			// 
			// lastUploadDateTimePicker
			// 
			this->lastUploadDateTimePicker->Format = System::Windows::Forms::DateTimePickerFormat::Short;
			this->lastUploadDateTimePicker->Location = System::Drawing::Point(202, 485);
			this->lastUploadDateTimePicker->Margin = System::Windows::Forms::Padding(4);
			this->lastUploadDateTimePicker->Name = L"lastUploadDateTimePicker";
			this->lastUploadDateTimePicker->Size = System::Drawing::Size(165, 28);
			this->lastUploadDateTimePicker->TabIndex = 8;
			// 
			// lblItemID
			// 
			this->lblItemID->AutoSize = true;
			this->lblItemID->Location = System::Drawing::Point(111, 305);
			this->lblItemID->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblItemID->Name = L"lblItemID";
			this->lblItemID->Size = System::Drawing::Size(74, 21);
			this->lblItemID->TabIndex = 25;
			this->lblItemID->Text = L"ItemID";
			// 
			// lblItemName
			// 
			this->lblItemName->AutoSize = true;
			this->lblItemName->Location = System::Drawing::Point(76, 341);
			this->lblItemName->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblItemName->Name = L"lblItemName";
			this->lblItemName->Size = System::Drawing::Size(109, 21);
			this->lblItemName->TabIndex = 26;
			this->lblItemName->Text = L"Item Name";
			// 
			// lblCategoryID
			// 
			this->lblCategoryID->AutoSize = true;
			this->lblCategoryID->Location = System::Drawing::Point(67, 377);
			this->lblCategoryID->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblCategoryID->Name = L"lblCategoryID";
			this->lblCategoryID->Size = System::Drawing::Size(118, 21);
			this->lblCategoryID->TabIndex = 27;
			this->lblCategoryID->Text = L"Category ID";
			// 
			// lblQuantity
			// 
			this->lblQuantity->AutoSize = true;
			this->lblQuantity->Location = System::Drawing::Point(97, 413);
			this->lblQuantity->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblQuantity->Name = L"lblQuantity";
			this->lblQuantity->Size = System::Drawing::Size(88, 21);
			this->lblQuantity->TabIndex = 28;
			this->lblQuantity->Text = L"Quantity";
			// 
			// lblUnitPrice
			// 
			this->lblUnitPrice->AutoSize = true;
			this->lblUnitPrice->Location = System::Drawing::Point(83, 449);
			this->lblUnitPrice->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblUnitPrice->Name = L"lblUnitPrice";
			this->lblUnitPrice->Size = System::Drawing::Size(102, 21);
			this->lblUnitPrice->TabIndex = 29;
			this->lblUnitPrice->Text = L"Unit Price";
			// 
			// lblUpdate
			// 
			this->lblUpdate->AutoSize = true;
			this->lblUpdate->Location = System::Drawing::Point(62, 485);
			this->lblUpdate->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblUpdate->Name = L"lblUpdate";
			this->lblUpdate->Size = System::Drawing::Size(123, 21);
			this->lblUpdate->TabIndex = 30;
			this->lblUpdate->Text = L"Update Date";
			// 
			// toolTip1
			// 
			this->toolTip1->ToolTipTitle = L"Catogory List:";
			this->toolTip1->Popup += gcnew System::Windows::Forms::PopupEventHandler(this, &Form1::toolTip1_Popup);
			// 
			// Form1
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(11, 21);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::ActiveCaption;
			this->ClientSize = System::Drawing::Size(1046, 527);
			this->Controls->Add(this->lblUpdate);
			this->Controls->Add(this->lblUnitPrice);
			this->Controls->Add(this->lblQuantity);
			this->Controls->Add(this->lblCategoryID);
			this->Controls->Add(this->lblItemName);
			this->Controls->Add(this->lblItemID);
			this->Controls->Add(this->reportButton);
			this->Controls->Add(this->thresholdNumericUpDown);
			this->Controls->Add(this->searchTextBox);
			this->Controls->Add(this->searchButton);
			this->Controls->Add(this->DeleteButton);
			this->Controls->Add(this->updateButton);
			this->Controls->Add(this->addButton);
			this->Controls->Add(this->itemNameTextBox);
			this->Controls->Add(this->categoryIdNumericUpDown);
			this->Controls->Add(this->quantityNumericUpDown);
			this->Controls->Add(this->unitPriceNumericUpDown);
			this->Controls->Add(this->lastUploadDateTimePicker);
			this->Controls->Add(this->dataGridView1);
			this->Font = (gcnew System::Drawing::Font(L"Century", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->Margin = System::Windows::Forms::Padding(4);
			this->Name = L"Form1";
			this->Text = L"Inventory Management";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->thresholdNumericUpDown))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->categoryIdNumericUpDown))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->quantityNumericUpDown))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->unitPriceNumericUpDown))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void addButton_Click(System::Object^ sender, System::EventArgs^ e) {

		String^ itemName = itemNameTextBox->Text;
		int categoryId = (int)categoryIdNumericUpDown->Value;
		int quantity = (int)quantityNumericUpDown->Value;
		double unitPrice = (double)unitPriceNumericUpDown->Value;
		DateTime lastUpload = lastUploadDateTimePicker->Value;


		if (ItemExists(itemName, unitPrice)) {

			UpdateItemQuantity(itemName, unitPrice, quantity);
		}
		else {

			AddItem(itemName, categoryId, quantity, unitPrice, lastUpload);
		}




	}


	private: System::Void updateButton_Click(System::Object^ sender, System::EventArgs^ e) {
		if (dataGridView1->SelectedRows->Count > 0) {
			DataGridViewRow^ selectedRow = dataGridView1->SelectedRows[0];


			int id = Convert::ToInt32(selectedRow->Cells["ItemID"]->Value);

			SqlCommand^ cmd = gcnew SqlCommand("UPDATE Items SET ItemName=@itemName, CategoryID=@categoryId, Quantity=@quantity, UnitPrice=@unitPrice, LastUpdated=@lastUpdated WHERE ItemID=@id", conn);

			// Parametreleri doðru veri türleri ile ekleyin
			cmd->Parameters->Add("@itemName", SqlDbType::NVarChar)->Value = itemNameTextBox->Text;
			cmd->Parameters->Add("@categoryId", SqlDbType::Int)->Value = Convert::ToInt32(categoryIdNumericUpDown->Value);
			cmd->Parameters->Add("@quantity", SqlDbType::Int)->Value = Convert::ToInt32(quantityNumericUpDown->Value);
			cmd->Parameters->Add("@unitPrice", SqlDbType::Decimal)->Value = Convert::ToDecimal(unitPriceNumericUpDown->Value);
			cmd->Parameters->Add("@lastUpdated", SqlDbType::DateTime)->Value = lastUploadDateTimePicker->Value;
			cmd->Parameters->Add("@id", SqlDbType::Int)->Value = id;

			try {
				// Veritabaný baðlantýsý kapalýysa aç
				if (conn->State == ConnectionState::Closed) {
					conn->Open();
				}

				// SQL sorgusunu çalýþtýr
				cmd->ExecuteNonQuery();
				MessageBox::Show("Item updated successfully!");
				LoadData();  // Veritabanýndan güncel verileri yeniden yükle
			}
			catch (SqlException^ ex) {
				MessageBox::Show("SQL Error: " + ex->Number + " - " + ex->Message);
			}
			catch (Exception^ ex) {
				MessageBox::Show("General Error: " + ex->Message);
			}
		}
		else {
			MessageBox::Show("Please select a row to update.");
		}
	}
	private: System::Void searchButton_Click(System::Object^ sender, System::EventArgs^ e) {
		SqlCommand^ cmd = gcnew SqlCommand(
			"SELECT i.* " +
			"FROM Items i " +
			"JOIN Categories c ON i.CategoryID = c.CategoryID " +
			"WHERE i.ItemName LIKE @searchText OR " +
			"c.CategoryName LIKE @searchText OR " +
			"i.Quantity LIKE @searchText", conn);
		cmd->Parameters->AddWithValue("@searchText", "%" + searchTextBox->Text + "%");

		try {
			SqlDataAdapter^ adapter = gcnew SqlDataAdapter(cmd);
			DataTable^ dt = gcnew DataTable();
			adapter->Fill(dt);
			dataGridView1->DataSource = dt;
		}
		catch (SqlException^ ex) {
			MessageBox::Show("Error: " + ex->Message);
		}
	}
	private: System::Void reportButton_Click(System::Object^ sender, System::EventArgs^ e) {
		int threshold = 10; //stok sayýsý 10'un altýndakileri gösterecek
		GenerateLowStockReport(threshold);
		ExportLowStockReportToCSV();
	}
	private: void GenerateLowStockReport(int threshold) {
		
		String^ query = "SELECT * FROM Items WHERE Quantity < @Threshold";
		SqlCommand^ cmd = gcnew SqlCommand(query, conn);
		cmd->Parameters->AddWithValue("@Threshold", threshold);

		SqlDataAdapter^ adapter = gcnew SqlDataAdapter(cmd);
		DataSet^ ds = gcnew DataSet();

		try {
			adapter->Fill(ds, "LowStockItems");
			dataGridView1->DataSource = ds->Tables["LowStockItems"];
		}
		catch (SqlException^ ex) {
			MessageBox::Show("Error: " + ex->Message);
		}
		
		
	}


	

	private: void ExportLowStockReportToCSV() {
				SaveFileDialog^ saveFileDialog = gcnew SaveFileDialog();
				saveFileDialog->Filter = "CSV Files (*.csv)|*.csv";
				saveFileDialog->Title = "Save Low Stock Report";
				saveFileDialog->FileName = "LowStockReport.csv";

				if (saveFileDialog->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
					String^ filePath = saveFileDialog->FileName;

					try {
						StreamWriter^ sw = gcnew StreamWriter(filePath);

						// Write header
						sw->WriteLine("ItemName,Quantity");

						// Write data
						for each (DataGridViewRow ^ row in dataGridView1->Rows) {
							if (!row->IsNewRow) {
								String^ itemName = row->Cells["ItemName"]->Value->ToString();
								String^ quantity = row->Cells["Quantity"]->Value->ToString();
								sw->WriteLine(itemName + "," + quantity);
							}
						}

						sw->Close();
						MessageBox::Show("Low stock report exported successfully!");
					}
					catch (Exception^ ex) {
						MessageBox::Show("Error exporting report: " + ex->Message);
					}
				}
			}


	private: void AddItem(String^ itemName, int categoryId, int quantity, double unitPrice, DateTime lastUpdated) {
		SqlCommand^ cmd = gcnew SqlCommand("INSERT INTO Items (ItemName, CategoryID, Quantity, UnitPrice, LastUpdated) VALUES (@ItemName, @CategoryID, @Quantity, @UnitPrice, @LastUpdated)", conn);
		cmd->Parameters->AddWithValue("@ItemName", itemName);
		cmd->Parameters->AddWithValue("@CategoryID", categoryId);
		cmd->Parameters->AddWithValue("@Quantity", quantity);
		cmd->Parameters->AddWithValue("@UnitPrice", unitPrice);
		cmd->Parameters->AddWithValue("@LastUpdated", lastUpdated);

		try {
			cmd->ExecuteNonQuery();
			MessageBox::Show("Item added successfully!");
			LoadItems();
		}
		catch (SqlException^ ex) {
			MessageBox::Show("Error: " + ex->Message);
		}
	}

	private: void UpdateItem(int itemId, String^ itemName, int categoryId, int quantity, double unitPrice) {
		SqlCommand^ cmd = gcnew SqlCommand("UPDATE Items SET ItemName=@ItemName, CategoryID=@CategoryID, Quantity=@Quantity, UnitPrice=@UnitPrice WHERE ItemID=@ItemID", conn);
		cmd->Parameters->AddWithValue("@ItemID", itemId);
		cmd->Parameters->AddWithValue("@ItemName", itemName);
		cmd->Parameters->AddWithValue("@CategoryID", categoryId);
		cmd->Parameters->AddWithValue("@Quantity", quantity);
		cmd->Parameters->AddWithValue("@UnitPrice", unitPrice);

		try {
			cmd->ExecuteNonQuery();
			MessageBox::Show("Item updated successfully!");
			LoadItems();
		}
		catch (SqlException^ ex) {
			MessageBox::Show("Error: " + ex->Message);
		}
	}


		   // Silme fonksiyonu
	private: void DeleteItem(int itemId) {
		SqlCommand^ cmd = gcnew SqlCommand("DELETE FROM Items WHERE ItemID=@ItemID", conn);
		cmd->Parameters->AddWithValue("@ItemID", itemId);

		try {
			cmd->ExecuteNonQuery();
			MessageBox::Show("Item deleted successfully!");
			LoadItems();
		}
		catch (SqlException^ ex) {
			MessageBox::Show("Error: " + ex->Message);
		}
	}
	private: void SearchItems(String^ searchTerm) {
		String^ query = "SELECT * FROM Items WHERE ItemName LIKE @SearchTerm";
		SqlCommand^ cmd = gcnew SqlCommand(query, conn);
		cmd->Parameters->AddWithValue("@SearchTerm", "%" + searchTerm + "%");

		SqlDataAdapter^ adapter = gcnew SqlDataAdapter(cmd);
		DataSet^ ds = gcnew DataSet();

		try {
			adapter->Fill(ds, "Items");
			dataGridView1->DataSource = ds->Tables["Items"];
		}
		catch (SqlException^ ex) {
			MessageBox::Show("Error: " + ex->Message);
		}
	}

	private: void LoadItems() {
		SqlDataAdapter^ adapter = gcnew SqlDataAdapter("SELECT * FROM Items", conn);
		DataSet^ ds = gcnew DataSet();

		try {
			adapter->Fill(ds, "Items");
			dataGridView1->DataSource = ds->Tables["Items"];
		}
		catch (SqlException^ ex) {
			MessageBox::Show("Error: " + ex->Message);
		}

	}




	private: void LoadData() {
		SqlCommand^ cmd = gcnew SqlCommand("SELECT * FROM Items", conn);
		try {
			SqlDataAdapter^ adapter = gcnew SqlDataAdapter(cmd);
			DataTable^ dt = gcnew DataTable();
			adapter->Fill(dt);
			dataGridView1->DataSource = dt;
		}
		catch (SqlException^ ex) {
			MessageBox::Show("Error: " + ex->Message);
		}
	}

	private: bool ItemExists(String^ itemName, double unitPrice) {
		SqlCommand^ cmd = gcnew SqlCommand("SELECT COUNT(*) FROM Items WHERE ItemName=@itemName AND UnitPrice=@unitPrice", conn);
		cmd->Parameters->AddWithValue("@itemName", itemName);
		cmd->Parameters->AddWithValue("@unitPrice", unitPrice);

		int count = (int)cmd->ExecuteScalar();
		return count > 0;
	}

	private: void UpdateItemQuantity(String^ itemName, double unitPrice, int additionalQuantity) {
		SqlCommand^ cmd = gcnew SqlCommand("UPDATE Items SET Quantity = Quantity + @additionalQuantity WHERE ItemName = @itemName AND UnitPrice = @unitPrice", conn);
		cmd->Parameters->AddWithValue("@additionalQuantity", additionalQuantity);  // This was missing
		cmd->Parameters->AddWithValue("@itemName", itemName);
		cmd->Parameters->AddWithValue("@unitPrice", unitPrice);

		try {
			cmd->ExecuteNonQuery();
			MessageBox::Show("Quantity updated successfully!");
			LoadData();
		}
		catch (SqlException^ ex) {
			MessageBox::Show("Error: " + ex->Message);
		}
	}


	private: System::Void Form1_Load(System::Object^ sender, System::EventArgs^ e) {
		LoadData();
		LoadItems();

	}

	private: System::Void deleteButton_Click(System::Object^ sender, System::EventArgs^ e) {
		if (dataGridView1->SelectedRows->Count > 0) {
			DataGridViewRow^ selectedRow = dataGridView1->SelectedRows[0];
			int id = Convert::ToInt32(selectedRow->Cells["ItemID"]->Value);

			SqlCommand^ cmd = gcnew SqlCommand("DELETE FROM Items WHERE ItemID=@id", conn);
			cmd->Parameters->AddWithValue("@id", id);

			try {
				cmd->ExecuteNonQuery();
				MessageBox::Show("Item deleted successfully!");
				LoadData();
			}
			catch (SqlException^ ex) {
				MessageBox::Show("Error: " + ex->Message);
			}
		}
		else {
			MessageBox::Show("Please select a row to delete.");
		}
	}
	
	private: System::Void dataGridView1_SelectionChanged(System::Object^ sender, System::EventArgs^ e) {
		if (dataGridView1->SelectedRows->Count > 0) {
			DataGridViewRow^ selectedRow = dataGridView1->SelectedRows[0];


			thresholdNumericUpDown->Text = selectedRow->Cells["ItemID"]->Value->ToString();
			itemNameTextBox->Text = selectedRow->Cells["ItemName"]->Value->ToString();
			categoryIdNumericUpDown->Text = selectedRow->Cells["CategoryID"]->Value->ToString();
			quantityNumericUpDown->Text = selectedRow->Cells["Quantity"]->Value->ToString();
			unitPriceNumericUpDown->Text = selectedRow->Cells["UnitPrice"]->Value->ToString();
			lastUploadDateTimePicker->Text = selectedRow->Cells["LastUpdated"]->Value->ToString();

		}

	}

private: System::Void toolTip1_Popup(System::Object^ sender, System::Windows::Forms::PopupEventArgs^ e) {

}



	
	
};
	}
