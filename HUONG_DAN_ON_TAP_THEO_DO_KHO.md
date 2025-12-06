# 📚 HƯỚNG DẪN ÔN TẬP QUAY LUI THEO ĐỘ KHÓ

## ⏰ THỜI GIAN: 1 BUỔI SÁNG (~2 TIẾNG)

---

## 🟢 MỨC DỄ (30-40 phút) - BẮT BUỘC PHẢI THUỘC

### **Nhóm 1: Template cơ bản nhất (15 phút)**

**1. `01_XAU_NHI_PHAN_DEM_CHAN_SO_1.cpp`** ⭐⭐⭐
- **Độ khó**: ⭐ (Dễ nhất)
- **Thời gian**: 5 phút
- **Lý do**: Template xâu nhị phân cơ bản, chỉ thêm điều kiện đếm
- **Cần nhớ**: 
  - Vòng for `j = 0..1`
  - Đếm số bit 1 khi `i == n`
  - Kiểm tra `cnt1 % 2 == 0`

**2. `07_HOAN_VI_CO_BAN.cpp`** ⭐⭐⭐
- **Độ khó**: ⭐ (Dễ nhất)
- **Thời gian**: 10 phút
- **Lý do**: Template hoán vị chuẩn, phải thuộc lòng
- **Cần nhớ**:
  - Mảng `B[]` đánh dấu
  - **QUAN TRỌNG**: `B[j] = 0` sau đệ quy (quay lui)

**3. `11_XAU_AB_DO_DAI_N.cpp`** ⭐⭐
- **Độ khó**: ⭐ (Rất dễ)
- **Thời gian**: 5 phút
- **Lý do**: Giống xâu nhị phân, chỉ đổi cách in
- **Cần nhớ**: `cout << (char)('A' + A[i])`

---

### **Nhóm 2: Template tổ hợp (15 phút)**

**4. `14_TO_HOP_TEN_DOI_THI.cpp`** ⭐⭐⭐
- **Độ khó**: ⭐⭐ (Dễ)
- **Thời gian**: 10 phút
- **Lý do**: Template tổ hợp chuẩn, hay ra trong đề thi
- **Cần nhớ**:
  - Cận: `start = C[i-1] + 1`, `end = n - k + i`
  - **QUAN TRỌNG**: `C[0] = 0` trước khi gọi quaylui(1)

**5. `05_TO_HOP_CO_TONG_NGUYEN_TO.cpp`** ⭐⭐
- **Độ khó**: ⭐⭐ (Dễ)
- **Thời gian**: 10 phút
- **Lý do**: Tổ hợp + điều kiện tổng, rất hay gặp
- **Cần nhớ**:
  - Biến `sum`, cộng trước đệ quy, trừ sau đệ quy
  - Hàm `isPrime()`

---

### **Nhóm 3: Điều kiện đơn giản (10 phút)**

**6. `08_HOAN_VI_CO_M_O_CUOI.cpp`** ⭐⭐
- **Độ khó**: ⭐⭐ (Dễ)
- **Thời gian**: 8 phút
- **Lý do**: Hoán vị + điều kiện vị trí cuối
- **Cần nhớ**: `if (i == n && j != m) continue;`

**7. `02_XAU_NHI_PHAN_KHONG_CO_2_SO_1_LIEN_TIEP.cpp`** ⭐⭐
- **Độ khó**: ⭐⭐ (Dễ)
- **Thời gian**: 7 phút
- **Lý do**: Xâu nhị phân + điều kiện cục bộ
- **Cần nhớ**: Kiểm tra `A[i-1] == 1` khi gán `A[i] = 1`

---

## 🟡 MỨC TRUNG BÌNH (40-50 phút) - NÊN ÔN

### **Nhóm 4: Điều kiện phức tạp hơn (20 phút)**

**8. `06_TO_HOP_CO_TONG_FIBONACCI.cpp`** ⭐⭐
- **Độ khó**: ⭐⭐⭐ (Trung bình)
- **Thời gian**: 12 phút
- **Lý do**: Giống tổng nguyên tố, chỉ đổi hàm kiểm tra
- **Cần nhớ**: Hàm `isFibonacci()`, có thể dùng set để tối ưu

**9. `09_HOAN_VI_KHONG_CO_1_CANH_2.cpp`** ⭐⭐
- **Độ khó**: ⭐⭐⭐ (Trung bình)
- **Thời gian**: 10 phút
- **Lý do**: Hoán vị + điều kiện kế cận
- **Cần nhớ**: Kiểm tra `abs(A[i] - A[i-1]) == 1`

**10. `03_XAU_TAM_PHAN_CO_DEM_CHAN.cpp`** ⭐⭐
- **Độ khó**: ⭐⭐ (Dễ-trung bình)
- **Thời gian**: 8 phút
- **Lý do**: Giống xâu nhị phân, chỉ đổi vòng for
- **Cần nhớ**: `for (j = 0; j <= 2; j++)`

---

### **Nhóm 5: Điều kiện nhiều bước (20 phút)**

**11. `04_SO_LOC_PHAT_BAT_DAU_8_KET_THUC_6.cpp`** ⭐⭐
- **Độ khó**: ⭐⭐⭐ (Trung bình)
- **Thời gian**: 15 phút
- **Lý do**: Nhiều điều kiện (bắt đầu, kết thúc, liên tiếp)
- **Cần nhớ**:
  - Điều kiện bắt đầu: `i == 1 && j != 8`
  - Điều kiện kết thúc: `i == n && j != 6`
  - Điều kiện liên tiếp: hàm `checkConsecutive6()`

**12. `10_XAU_NHI_PHAN_CO_DUNG_K_SO_0_LIEN_TIEP.cpp`** ⭐⭐
- **Độ khó**: ⭐⭐⭐ (Trung bình)
- **Thời gian**: 12 phút
- **Lý do**: Cần hàm check phức tạp hơn
- **Cần nhớ**: Hàm `check()` đếm số đoạn có đúng k số 0

---

### **Nhóm 6: STT và đếm (10 phút)**

**13. `12_XAU_TAM_PHAN_VI_TRI_CHAN.cpp`** ⭐⭐
- **Độ khó**: ⭐⭐ (Dễ-trung bình)
- **Thời gian**: 8 phút
- **Lý do**: Thêm biến đếm stt
- **Cần nhớ**: `stt++` và `if (stt % 2 == 0)`

**14. `15_TO_HOP_CO_STT_FIBONACCI.cpp`** ⭐⭐
- **Độ khó**: ⭐⭐⭐ (Trung bình)
- **Thời gian**: 10 phút
- **Lý do**: Tổ hợp + đếm STT + kiểm tra Fibonacci
- **Cần nhớ**: Biến `stt` toàn cục, tăng mỗi khi in

**15. `16_TO_HOP_CO_STT_NGUYEN_TO.cpp`** ⭐⭐
- **Độ khó**: ⭐⭐⭐ (Trung bình)
- **Thời gian**: 8 phút
- **Lý do**: Giống STT Fibonacci, chỉ đổi hàm kiểm tra
- **Cần nhớ**: `isPrime(stt)`

---

## 🔴 MỨC KHÓ (30-40 phút) - ÔN NẾU CÒN THỜI GIAN

### **Nhóm 7: Xử lý chuỗi và tập hợp (20 phút)**

**16. `13_HOAN_VI_CAC_CHU_SO_CUA_N.cpp`** ⭐⭐⭐
- **Độ khó**: ⭐⭐⭐⭐ (Khó)
- **Thời gian**: 15 phút
- **Lý do**: Phải xử lý chuỗi, chuyển đổi, so sánh
- **Cần nhớ**:
  - Chuyển số N thành string
  - Dùng set để loại bỏ trùng
  - So sánh `num >= N`

**17. `17_SO_K_CHU_SO_TU_CHUOI_S.cpp`** ⭐⭐⭐
- **Độ khó**: ⭐⭐⭐⭐ (Khó)
- **Thời gian**: 12 phút
- **Lý do**: Hoán vị trên chuỗi, xử lý chỉ số
- **Cần nhớ**:
  - `A[i]` lưu chỉ số trong chuỗi
  - `s[A[i] - 1]` để truy cập ký tự

**18. `18_GHEP_TU_TAO_XAU.cpp`** ⭐⭐⭐
- **Độ khó**: ⭐⭐⭐⭐ (Khó)
- **Thời gian**: 15 phút
- **Lý do**: Quay lui với lựa chọn nhị phân, khác template thông thường
- **Cần nhớ**:
  - 2 lựa chọn: chọn từ hoặc không chọn
  - Truyền `current` string vào đệ quy

---

## 📋 KẾ HOẠCH ÔN TẬP 2 TIẾNG

### **PHẦN 1: Template cơ bản (30 phút)** ⚡ QUAN TRỌNG NHẤT

1. **Xâu nhị phân** (10 phút)
   - `01_XAU_NHI_PHAN_DEM_CHAN_SO_1.cpp` (5 phút)
   - `11_XAU_AB_DO_DAI_N.cpp` (5 phút)

2. **Hoán vị** (10 phút)
   - `07_HOAN_VI_CO_BAN.cpp` (10 phút) ← **THUỘC LÒNG**

3. **Tổ hợp** (10 phút)
   - `14_TO_HOP_TEN_DOI_THI.cpp` (10 phút) ← **THUỘC LÒNG**

---

### **PHẦN 2: Điều kiện cơ bản (30 phút)**

4. **Tổ hợp + điều kiện** (15 phút)
   - `05_TO_HOP_CO_TONG_NGUYEN_TO.cpp` (15 phút)

5. **Hoán vị + điều kiện** (10 phút)
   - `08_HOAN_VI_CO_M_O_CUOI.cpp` (10 phút)

6. **Xâu nhị phân + điều kiện** (5 phút)
   - `02_XAU_NHI_PHAN_KHONG_CO_2_SO_1_LIEN_TIEP.cpp` (5 phút)

---

### **PHẦN 3: Mở rộng (30 phút)**

7. **Tổ hợp mở rộng** (15 phút)
   - `06_TO_HOP_CO_TONG_FIBONACCI.cpp` (8 phút)
   - `15_TO_HOP_CO_STT_FIBONACCI.cpp` (7 phút)

8. **Hoán vị mở rộng** (10 phút)
   - `09_HOAN_VI_KHONG_CO_1_CANH_2.cpp` (10 phút)

9. **Xâu tam phân** (5 phút)
   - `03_XAU_TAM_PHAN_CO_DEM_CHAN.cpp` (5 phút)

---

### **PHẦN 4: Nâng cao (30 phút) - NẾU CÒN THỜI GIAN**

10. **Điều kiện phức tạp** (15 phút)
    - `04_SO_LOC_PHAT_BAT_DAU_8_KET_THUC_6.cpp` (15 phút)

11. **STT và đếm** (10 phút)
    - `12_XAU_TAM_PHAN_VI_TRI_CHAN.cpp` (5 phút)
    - `16_TO_HOP_CO_STT_NGUYÊN_TO.cpp` (5 phút)

12. **Xử lý chuỗi** (5 phút - xem qua)
    - `13_HOAN_VI_CAC_CHU_SO_CUA_N.cpp` (xem code, không cần code lại)

---

## ✅ CHECKLIST TRƯỚC KHI THI

### **BẮT BUỘC PHẢI THUỘC (15 phút cuối):**

- [ ] **Template xâu nhị phân**: `for (j = 0; j <= 1; j++)`
- [ ] **Template hoán vị**: `B[j] = 1` → đệ quy → `B[j] = 0`
- [ ] **Template tổ hợp**: `start = C[i-1] + 1`, `end = n - k + i`, `C[0] = 0`
- [ ] **Điều kiện tổng**: `sum += j` → đệ quy → `sum -= j`
- [ ] **Điều kiện cục bộ**: Kiểm tra ngay sau khi gán
- [ ] **Điều kiện cuối**: Kiểm tra khi `i == n` hoặc `i == k`

---

## 🎯 CHIẾN LƯỢC ÔN TẬP

### **Nếu chỉ có 1 tiếng:**
- Chỉ ôn **PHẦN 1 + PHẦN 2** (60 phút)
- Tập trung vào 6 bài đầu tiên

### **Nếu có 1.5 tiếng:**
- Ôn **PHẦN 1 + PHẦN 2 + PHẦN 3** (90 phút)
- Bỏ qua PHẦN 4

### **Nếu có đủ 2 tiếng:**
- Ôn tất cả **PHẦN 1-4**
- Dành 15 phút cuối để viết lại template từ nhớ

---

## 💡 LƯU Ý QUAN TRỌNG

1. **Đừng cố học hết 18 bài** → Chỉ cần thuộc 6-9 bài đầu
2. **Ưu tiên template** → Biết template, có thể áp dụng cho mọi bài
3. **Viết lại từ nhớ** → Không nhìn code, tự viết lại template
4. **Làm bài tập thực tế** → Chọn 2-3 bài trong `ontap1` để làm

---

## 📊 THỐNG KÊ

- **Tổng số bài**: 18
- **Bắt buộc phải thuộc**: 6 bài (PHẦN 1 + PHẦN 2)
- **Nên ôn**: 9 bài (PHẦN 1-3)
- **Có thể bỏ qua**: 9 bài (PHẦN 4)

**Kết luận**: Với 2 tiếng, nên tập trung vào **9 bài đầu tiên** (từ dễ đến trung bình). Đây là những bài hay ra nhất trong đề thi!

