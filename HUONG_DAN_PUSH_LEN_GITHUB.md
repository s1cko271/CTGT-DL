# 📤 HƯỚNG DẪN PUSH THƯ MỤC LÊN GITHUB

## 🎯 MỤC TIÊU: Upload thư mục `B01_QUAY_LUI_VET_CAN` lên https://github.com/s1cko271/CTGT-DL

---

## 📋 CÁCH 1: Tạo repo mới và push (KHUYẾN NGHỊ)

### **Bước 1: Khởi tạo git repository trong thư mục**

```bash
cd B01_QUAY_LUI_VET_CAN
git init
```

### **Bước 2: Thêm tất cả file vào staging**

```bash
git add .
```

### **Bước 3: Commit**

```bash
git commit -m "Add: Tài liệu ôn tập quay lui vét cạn - 18 bài tập với giải thích chi tiết"
```

### **Bước 4: Thêm remote repository**

```bash
git remote add origin https://github.com/s1cko271/CTGT-DL.git
```

### **Bước 5: Push lên GitHub**

```bash
git branch -M main
git push -u origin main
```

**Lưu ý:** Nếu repo trên GitHub chưa có file nào, lệnh trên sẽ hoạt động. Nếu repo đã có file, bạn có thể cần:

```bash
git pull origin main --allow-unrelated-histories
# Giải quyết conflict nếu có, sau đó:
git push -u origin main
```

---

## 📋 CÁCH 2: Clone repo về và copy file vào

### **Bước 1: Clone repo về máy**

```bash
cd C:\Users\Admin\Downloads
git clone https://github.com/s1cko271/CTGT-DL.git
```

### **Bước 2: Copy toàn bộ nội dung thư mục B01_QUAY_LUI_VET_CAN**

```bash
# Copy tất cả file từ B01_QUAY_LUI_VET_CAN vào CTGT-DL
xcopy /E /I "Data_Structures_and_Algorithms_Code_PTIT-main\B01_QUAY_LUI_VET_CAN" "CTGT-DL\B01_QUAY_LUI_VET_CAN"
```

### **Bước 3: Commit và push**

```bash
cd CTGT-DL
git add .
git commit -m "Add: Tài liệu ôn tập quay lui vét cạn"
git push origin main
```

---

## 📋 CÁCH 3: Dùng GitHub Desktop (Dễ nhất cho người mới)

1. **Mở GitHub Desktop**
2. **File → Add Local Repository**
3. **Chọn thư mục** `B01_QUAY_LUI_VET_CAN`
4. **Publish repository** → Chọn `CTGT-DL` hoặc tạo mới
5. **Commit & Push**

---

## ⚠️ LƯU Ý QUAN TRỌNG

### **Nếu repo CTGT-DL đã có file:**

Bạn cần pull về trước:

```bash
git pull origin main --allow-unrelated-histories
```

Sau đó merge hoặc giải quyết conflict (nếu có).

### **Nếu repo CTGT-DL trống (như hiện tại):**

Có thể push trực tiếp mà không cần pull.

### **Nếu gặp lỗi authentication:**

Bạn cần:
1. Tạo Personal Access Token trên GitHub
2. Dùng token thay vì password khi push

**Hoặc** dùng SSH:
```bash
git remote set-url origin git@github.com:s1cko271/CTGT-DL.git
```

---

## 🚀 LỆNH NHANH (Copy-paste tất cả)

Nếu repo CTGT-DL đang trống, chạy các lệnh sau:

```bash
cd B01_QUAY_LUI_VET_CAN
git init
git add .
git commit -m "Add: Tài liệu ôn tập quay lui vét cạn - 18 bài tập với giải thích chi tiết"
git remote add origin https://github.com/s1cko271/CTGT-DL.git
git branch -M main
git push -u origin main
```

---

## 📝 NỘI DUNG SẼ ĐƯỢC UPLOAD

- ✅ 18 file .cpp (bài tập quay lui)
- ✅ 3 file .md (tài liệu hướng dẫn)
- ✅ Tổng cộng: 21 file

