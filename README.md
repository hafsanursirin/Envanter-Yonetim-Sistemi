# Envanter-Yonetim-Sistemi
# C++/CLI Envanter Yönetim Sistemi (Windows Forms)

## 🚀 Proje Genel Bakış

Bu proje, C++/CLI dili ve .NET Windows Forms framework'ü kullanılarak geliştirilmiş, Microsoft SQL Server veritabanı ile entegre bir Envanter Yönetim Sistemi uygulamasıdır. Temel amacı, envanter öğeleri üzerinde güvenli ve hızlı bir şekilde **CRUD (Oluşturma, Okuma, Güncelleme, Silme)** operasyonlarını gerçekleştirmektir.

## ✨ Uygulanan Özellikler

Uygulama, verilen tüm temel gereksinimleri ve bazı bonus özellikleri karşılamaktadır:

### Temel Özellikler
1.  **MSSQL Bağlantısı (ADO.NET):** Güvenilir ve hızlı ADO.NET bağlantısı ile MSSQL veritabanına erişim.
2.  **CRUD Operasyonları:**
    * **Ekleme (Add):** Yeni envanter öğeleri ekler. *(* *Not: Aynı fiyata sahip mevcut bir ürün algılanırsa, yeni bir kayıt oluşturmak yerine sadece mevcut stok miktarı güncellenir.* *)*
    * **Güncelleme (Update):** Seçilen öğelerin detaylarını değiştirir.
    * **Silme (Delete):** Seçilen öğeleri envanterden kalıcı olarak kaldırır.
3.  **Veri Görüntüleme:** Envanterdeki tüm öğeler bir `DataGridView` üzerinde dinamik olarak görüntülenir.
4.  **Güvenli Sorgular:** Tüm veritabanı işlemlerinde **Parametreli Sorgular** kullanılarak SQL Injection saldırıları önlenmiştir.
5.  **Arama Fonksiyonu:** Kullanıcının girdiği metne göre **Item Name, Category Name veya Quantity** üzerinden esnek filtreleme yapar.

### Raporlama ve Bonus Özellikler
6.  **Düşük Stok Raporu:** Belirlenen eşiğin (varsayılan olarak **10**) altındaki stok miktarına sahip tüm öğeleri DataGridView'de listeleyen bir rapor oluşturur.
7.  **CSV'ye Dışa Aktarma (Bonus):** Oluşturulan Düşük Stok Raporunu bir **CSV** dosyasına (`LowStockReport.csv`) dışa aktarır.

## 🛠️ Teknik Gereksinimler

* **Geliştirme Ortamı:** Visual Studio (C++/CLI ve .NET Framework desteği ile)
* **Programlama Dili:** C++/CLI
* **Çerçeve:** .NET Framework 4.7 veya üstü
* **Veritabanı:** Microsoft SQL Server (MSSQL)
* **Veri Erişim:** ADO.NET

## 💿 Kurulum ve Çalıştırma

### 1. Veritabanı Şeması Kurulumu

Projenin çalışması için MSSQL Server'da aşağıdaki şemayı kurmanız gerekmektedir.

```sql
-- Kategoriler Tablosu
CREATE TABLE Categories (
    CategoryID INT PRIMARY KEY IDENTITY(1,1),
    CategoryName NVARCHAR(50) NOT NULL
);

-- Örnek Kategoriler (İsteğe Bağlı)
INSERT INTO Categories (CategoryName) VALUES 
('Food'), ('Cleaning Products'), ('Home Appliances'), 
('Kitchen Products'), ('Personal Care');

-- Ürünler Tablosu
CREATE TABLE Items (
    ItemID INT PRIMARY KEY IDENTITY(1,1),
    ItemName NVARCHAR(100) NOT NULL,
    CategoryID INT FOREIGN KEY REFERENCES Categories(CategoryID),
    Quantity INT NOT NULL,
    UnitPrice DECIMAL(10, 2) NOT NULL,
    LastUpdated DATETIME NOT NULL DEFAULT GETDATE()
);

-- (Bonus Özelliği Olan Kullanıcı Kimlik Doğrulaması İçin Tablo)
CREATE TABLE Users (
    UserID INT PRIMARY KEY IDENTITY(1,1),
    Username NVARCHAR(50) UNIQUE NOT NULL,
    PasswordHash NVARCHAR(64) NOT NULL, -- SHA256 Hash
    Role NVARCHAR(20) NOT NULL
);
