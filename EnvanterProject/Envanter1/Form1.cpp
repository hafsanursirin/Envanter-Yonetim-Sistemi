
#include "pch.h"
#include "Form1.h"




using namespace System;
using namespace System::Windows::Forms;
using namespace System::Security::Cryptography;
using namespace System::Text;
using namespace System::Data::SqlClient;



String^ CppCLRWinFormsProject::Form1::HashPassword(String^ password)
{
    array<Byte>^ data = Encoding::UTF8->GetBytes(password);
    SHA256^ sha256 = SHA256::Create();
    array<Byte>^ hashBytes = sha256->ComputeHash(data);

    StringBuilder^ sb = gcnew StringBuilder();
    for (int i = 0; i < hashBytes->Length; i++)
    {
        sb->Append(hashBytes[i].ToString("x2"));
    }

    return sb->ToString();
}

void CppCLRWinFormsProject::Form1::RegisterUser(String^ username, String^ password, String^ role)
{
    String^ hashedPassword = HashPassword(password);
    String^ query = "INSERT INTO Users (Username, PasswordHash, Role) VALUES (@Username, @PasswordHash, @Role)";

    SqlCommand^ cmd = gcnew SqlCommand(query, conn);
    cmd->Parameters->AddWithValue("@Username", username);
    cmd->Parameters->AddWithValue("@PasswordHash", hashedPassword);
    cmd->Parameters->AddWithValue("@Role", role);

    try
    {
        cmd->ExecuteNonQuery();
    }
    catch (SqlException^ ex)
    {
        MessageBox::Show("Error: " + ex->Message);
    }
}

bool CppCLRWinFormsProject::Form1::AuthenticateUser(String^ username, String^ password)
{
    String^ hashedPassword = HashPassword(password);
    String^ query = "SELECT COUNT(*) FROM Users WHERE Username = @Username AND PasswordHash = @PasswordHash";

    SqlCommand^ cmd = gcnew SqlCommand(query, conn);
    cmd->Parameters->AddWithValue("@Username", username);
    cmd->Parameters->AddWithValue("@PasswordHash", hashedPassword);

    int userCount = (int)cmd->ExecuteScalar();
    return (userCount > 0);
}


[STAThread]
int main(array<String^>^ args) // `main` fonksiyonunun adýný düzeltmek
{
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);
    CppCLRWinFormsProject::Form1 form; // Doðru sýnýf adýný ve ad alanýný kullanýn
    Application::Run(% form);


   

    return 0; // Fonksiyonun bir tam sayý döndürmesi gerekiyor


}



