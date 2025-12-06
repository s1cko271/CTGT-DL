## Bài 1 – Quay lui vét cạn (Backtracking)

Trong phần này ta ôn 3 mẫu bài kinh điển:
- **Xâu nhị phân**
- **Hoán vị**
- **Tổ hợp**

Mỗi mẫu đều có:
- Một đoạn **code C++ đầy đủ** (từ các file template trong thư mục `Templates`).
- Giải thích **tư duy đệ quy / quay lui**.
- Giải thích **các dòng lệnh quan trọng** cho người mới học C++.

---

## 1. Xâu nhị phân – Template sinh xâu nhị phân có ràng buộc

Code tham khảo (từ `Templates/02_QUAY_LUI_XAU_NHI_PHAN.cpp`):

```cpp
#include <bits/stdc++.h>
using namespace std;

int n;
vector<int> x; // Lưu xâu nhị phân hiện tại

// Hàm kiểm tra tính chất (tùy theo đề bài)
// Ví dụ: Không có 3 số 0 đứng cạnh nhau
bool check(int pos) {
    // Kiểm tra điều kiện tại vị trí pos
    // Ví dụ: Không có 3 số 0 liên tiếp
    if (pos >= 2) {
        if (x[pos] == 0 && x[pos-1] == 0 && x[pos-2] == 0) {
            return false;
        }
    }
    return true;
}

// Hàm quay lui sinh xâu nhị phân
void Try(int i) {
    // Duyệt qua 2 khả năng: 0 và 1
    for (int j = 0; j <= 1; j++) {
        x[i] = j;
        
        // QUAN TRỌNG: Kiểm tra tính chất trước khi gọi đệ quy
        if (check(i)) {
            // Nếu đã đủ n phần tử -> in kết quả
            if (i == n - 1) {
                for (int k = 0; k < n; k++) {
                    cout << x[k];
                }
                cout << "\n";
            }
            // Nếu chưa đủ -> gọi đệ quy tiếp
            else {
                Try(i + 1);
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> n;
    x.resize(n);
    Try(0);
    
    return 0;
}
```

### 1.1. Ý tưởng quay lui cho xâu nhị phân

- Ta cần sinh mọi xâu gồm `n` ký tự, mỗi ký tự là `0` hoặc `1`.
- Mỗi vị trí `i` (từ `0` đến `n - 1`) ta **thử lần lượt 2 lựa chọn**: gán `0`, rồi gán `1`.
- Sau khi gán, ta có thể:
  - **Kiểm tra ràng buộc** (ví dụ: không có 3 số 0 liên tiếp).
  - Nếu vi phạm → **dừng nhánh này** (không cần đi sâu nữa).
  - Nếu không vi phạm:
    - Nếu đã tới vị trí cuối (`i == n - 1`) → in ra một nghiệm.
    - Nếu chưa phải cuối → đệ quy sang vị trí kế tiếp (`Try(i + 1)`).

Tư duy: Coi mỗi lời gọi `Try(i)` là một **“nút” trong cây đệ quy**, nơi ta đang quyết định giá trị cho vị trí thứ `i` của xâu.

### 1.2. Giải thích các dòng C++ quan trọng

- `int n;`
  - Biến toàn cục, lưu độ dài xâu nhị phân cần sinh.

- `vector<int> x;`
  - `vector<int>` là **mảng động** trong C++.
  - `x[i]` sẽ lưu giá trị `0` hoặc `1` tại vị trí thứ `i` của xâu.

- `bool check(int pos) { ... }`
  - Hàm này dùng để **kiểm tra ràng buộc** tại vị trí vừa gán.
  - Tham số `pos` là vị trí vừa gán giá trị (chính là `i` trong hàm `Try`).
  - Kiểu trả về `bool`:
    - `true`: hợp lệ, cho phép tiếp tục đệ quy.
    - `false`: không hợp lệ, phải cắt nhánh.

- Bên trong `check`:
  - `if (pos >= 2) { ... }`: chỉ khi ta đã gán ít nhất 3 phần tử (`pos = 2` là phần tử thứ 3) thì mới có khái niệm “3 số liên tiếp”.
  - `if (x[pos] == 0 && x[pos-1] == 0 && x[pos-2] == 0) return false;`
    - Nếu 3 vị trí liên tiếp đều là 0 → vi phạm ràng buộc → trả về `false`.
  - `return true;` nếu không rơi vào trường hợp vi phạm.

- `void Try(int i) { ... }`
  - Hàm đệ quy chính của thuật toán quay lui.
  - `i` là **chỉ số vị trí đang cần gán** trong xâu (`0 ≤ i < n`).

- Vòng lặp trong `Try`:
  - `for (int j = 0; j <= 1; j++) { ... }`
    - Thử **từng lựa chọn** cho `x[i]`: đầu tiên là `0`, sau đó là `1`.
  - `x[i] = j;`
    - Gán lựa chọn hiện tại vào vị trí `i`.

- Kiểm tra ràng buộc:
  - `if (check(i)) { ... }`
    - Chỉ **đi tiếp** (đệ quy hoặc in kết quả) nếu trạng thái hiện tại hợp lệ.

- Điều kiện dừng:
  - `if (i == n - 1) { ... }`
    - Nghĩa là ta đã gán xong vị trí cuối cùng.
    - Lúc này ta in toàn bộ xâu: `for (int k = 0; k < n; k++) cout << x[k];`

- Gọi đệ quy:
  - `else { Try(i + 1); }`
    - Chưa tới cuối xâu thì ta tiếp tục gán cho vị trí tiếp theo.

- Trong `main`:
  - `cin >> n;` đọc `n` từ input.
  - `x.resize(n);` cấp phát cho vector `x` có `n` phần tử.
  - `Try(0);` bắt đầu quay lui từ vị trí đầu tiên.

**Ghi nhớ:** Với mọi bài sinh xâu nhị phân có ràng buộc, ta chỉ cần:
- Giữ form hàm `Try`.
- Viết lại hàm `check` theo đúng điều kiện đề bài.

---

## 2. Hoán vị – Template sinh hoán vị 1..n

Code tham khảo (từ `Templates/03_QUAY_LUI_HOAN_VI.cpp`):

```cpp
#include <bits/stdc++.h>
using namespace std;

int n;
vector<int> x;      // Lưu hoán vị hiện tại
vector<bool> used; // Đánh dấu số đã dùng

// Hàm quay lui sinh hoán vị
void Try(int i) {
    // Duyệt qua tất cả các số từ 1 đến n
    for (int j = 1; j <= n; j++) {
        // Nếu số j chưa được dùng
        if (!used[j]) {
            x[i] = j;
            used[j] = true; // Đánh dấu đã dùng
            
            // Nếu đã đủ n phần tử -> in kết quả
            if (i == n - 1) {
                for (int k = 0; k < n; k++) {
                    cout << x[k] << " ";
                }
                cout << "\n";
            }
            // Nếu chưa đủ -> gọi đệ quy tiếp
            else {
                Try(i + 1);
            }
            
            used[j] = false; // Quay lui: bỏ đánh dấu
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> n;
    x.resize(n);
    used.resize(n + 1, false);
    Try(0);
    
    return 0;
}
```

### 2.1. Ý tưởng quay lui cho hoán vị

- Bài toán: sinh tất cả hoán vị của các số từ `1` đến `n`.
- Ta xây dựng dần một mảng `x[0..n-1]`, trong đó:
  - `x[0]` là phần tử đứng ở vị trí đầu tiên,
  - `x[1]` là phần tử đứng ở vị trí thứ hai, …
- Tại bước `i`, ta chọn **một số chưa được dùng** để đặt vào `x[i]`.
- Để biết số nào đã dùng, ta có mảng `used[j]`:
  - `used[j] == true` nghĩa là số `j` đã xuất hiện ở vị trí trước đó, không được dùng lại.

### 2.2. Giải thích các dòng C++ quan trọng

- `vector<int> x;`
  - Mảng động, kích thước `n`, lưu một hoán vị hiện tại.
  - Ví dụ `n = 3`, một nghiệm có thể là `x = [2, 3, 1]`.

- `vector<bool> used;`
  - Mảng đánh dấu, kích thước `n + 1` (dùng chỉ số từ `1` đến `n`).
  - Ban đầu tất cả là `false` (chưa dùng số nào).

- Trong `main`:
  - `cin >> n;` nhập số lượng phần tử.
  - `x.resize(n);` cấp phát mảng `x` có `n` ô.
  - `used.resize(n + 1, false);` tạo mảng `used` có `n + 1` phần tử và gán sẵn tất cả = `false`.

- Hàm `Try(int i)`:
  - `i` là **chỉ số vị trí** đang điền trong hoán vị.
  - Vòng lặp:
    - `for (int j = 1; j <= n; j++) { ... }`
      - Thử chọn số `j` để đặt vào `x[i]`.
    - `if (!used[j]) { ... }`
      - Chỉ được dùng `j` nếu nó **chưa được chọn** trước đó.
  - Khi chọn `j`:
    - `x[i] = j;` → đặt `j` vào vị trí thứ `i`.
    - `used[j] = true;` → đánh dấu là đã dùng.

- Điều kiện dừng:
  - `if (i == n - 1) { ... }`
    - Nghĩa là đã gán đủ `n` vị trí (`0..n-1`).
    - Lúc này in hoán vị:
      - `for (int k = 0; k < n; k++) cout << x[k] << " ";`

- Gọi đệ quy:
  - `else { Try(i + 1); }`
    - Nếu chưa đủ vị trí, ta điền vị trí tiếp theo.

- **Bước quay lui (backtrack)**:
  - `used[j] = false;`
    - Sau khi đã xử lý xong mọi trường hợp với `x[i] = j` (bao gồm cả phần đệ quy bên dưới), ta **trả lại trạng thái**:
      - Bỏ đánh dấu `j` đã dùng, để vòng lặp bên ngoài có thể chọn `j` ở vị trí khác (ví dụ ở `x[i+1]`, `x[i+2]`, …).
  - Đây chính là “quay lui”: trả trạng thái về như cũ để thử lựa chọn khác.

**Ghi nhớ:** Với các bài hoán vị (có/không ràng buộc), khung chuẩn thường là:
- Mảng `x` chứa hoán vị.
- Mảng `used` đánh dấu.
- Vòng `for (j = 1..n)` + check `!used[j]` + gán + đệ quy + bỏ đánh dấu.

---

## 3. Tổ hợp – Template sinh tổ hợp chập k của n

Code tham khảo (từ `Templates/04_QUAY_LUI_TO_HOP.cpp`):

```cpp
#include <bits/stdc++.h>
using namespace std;

int n, k;
vector<int> x; // Lưu tổ hợp hiện tại

// Hàm quay lui sinh tổ hợp
void Try(int i) {
    // Giới hạn: phần tử tiếp theo phải > phần tử trước
    // Bắt đầu từ x[i-1] + 1 (nếu i > 0), nếu không thì từ 1
    int start = (i == 0) ? 1 : x[i-1] + 1;
    
    // Duyệt qua các số từ start đến n
    for (int j = start; j <= n; j++) {
        x[i] = j;
        
        // Nếu đã đủ k phần tử -> in kết quả
        if (i == k - 1) {
            for (int t = 0; t < k; t++) {
                cout << x[t] << " ";
            }
            cout << "\n";
        }
        // Nếu chưa đủ -> gọi đệ quy tiếp
        else {
            Try(i + 1);
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> n >> k;
    x.resize(k);
    Try(0);
    
    return 0;
}
```

### 3.1. Ý tưởng quay lui cho tổ hợp

- Bài toán: liệt kê tất cả **tổ hợp chập `k` của `n`** phần tử (thường hiểu là chọn `k` số khác nhau từ `1..n`, không quan tâm thứ tự).
- Khác với hoán vị:
  - Hoán vị: `(1, 2, 3)` và `(2, 1, 3)` là **khác nhau**.
  - Tổ hợp: `(1, 2, 3)` và `(2, 1, 3)` là **giống nhau**, vì chỉ cần biết ta đã chọn các số `{1, 2, 3}`.
- Do đó, trong mảng kết quả `x[0..k-1]` ta **ép thứ tự tăng dần**:
  - `x[0] < x[1] < ... < x[k-1]`.
  - Nhờ vậy mỗi tập `k` phần tử chỉ sinh ra đúng **1 lần**.

### 3.2. Giải thích các dòng C++ quan trọng

- `int n, k;`
  - `n`: tổng số phần tử (thường hiểu là tập `{1..n}`).
  - `k`: số phần tử cần chọn trong mỗi tổ hợp.

- `vector<int> x;`
  - Mảng kích thước `k`, lưu một tổ hợp cụ thể.

- Trong `main`:
  - `cin >> n >> k;` nhập 2 số từ input.
  - `x.resize(k);` cấp phát đủ `k` ô cho mảng `x`.
  - `Try(0);` bắt đầu quay lui từ vị trí đầu tiên.

- Hàm `Try(int i)`:
  - `i` là **chỉ số vị trí** (từ `0` đến `k-1`) ta đang lựa chọn.

- Biến `start`:
  - `int start = (i == 0) ? 1 : x[i-1] + 1;`
    - Nếu đang chọn phần tử đầu tiên (`i == 0`) → ta có thể chọn từ `1`.
    - Nếu không phải phần tử đầu tiên:
      - Ta bắt buộc phải chọn **lớn hơn** phần tử trước đó để giữ thứ tự tăng.
      - Ví dụ: nếu `x[0] = 3` thì `x[1]` chỉ có thể từ `4` trở đi.

- Vòng lặp:
  - `for (int j = start; j <= n; j++) { ... }`
    - Thử mọi số `j` có thể đặt ở vị trí `i`.
    - Không cần mảng `used` vì nhờ `start` luôn tăng nên không lặp lại số cũ.

- Gán và kiểm tra dừng:
  - `x[i] = j;`
  - `if (i == k - 1) { ... }`
    - Nếu đã gán đủ `k` phần tử, ta in ra toàn bộ tổ hợp.
  - `else { Try(i + 1); }`
    - Nếu chưa đủ, ta tiếp tục chọn cho vị trí tiếp theo.

**Ghi nhớ:** Với bài tổ hợp chuẩn `C(n, k)`:
- Dùng 1 mảng `x[0..k-1]`.
- Ở bước `i`, duyệt `j` từ `x[i-1] + 1` đến `n`.
- Không cần mảng `used`, không lo trùng.

---

## 4. So sánh nhanh 3 dạng quay lui

- **Xâu nhị phân**
  - Mỗi vị trí có **2 lựa chọn**: `0` hoặc `1`.
  - Thường có thêm **hàm `check`** để kiểm tra ràng buộc (số lượng 0, 1, không có chuỗi con cấm, v.v.).

- **Hoán vị**
  - Sinh **mọi cách sắp xếp** của `1..n`.
  - Dùng mảng `used` để biết số nào đã dùng.
  - Mỗi bước chọn một số **chưa dùng** để đưa vào vị trí hiện tại.

- **Tổ hợp**
  - Chỉ quan tâm **tập các phần tử được chọn**, không quan tâm thứ tự.
  - Ép mảng kết quả tăng dần: dùng biến `start` và mối quan hệ `x[i] > x[i-1]`.
  - Không cần `used`.

Khi gặp bài mới về quay lui, ta thử **nhận dạng xem nó giống dạng nào**:
- Nếu mỗi vị trí có một số lượng lựa chọn cố định (ví dụ 0/1, A/B/C) → gần với **xâu nhị phân / xâu k-ary**.
- Nếu cần sắp xếp/thử mọi thứ tự của một tập phần tử → **hoán vị**.
- Nếu chỉ cần chọn một nhóm phần tử, không quan tâm thứ tự → **tổ hợp**.


