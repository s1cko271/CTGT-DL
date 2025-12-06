## Ôn tập quay lui – mở rộng theo dạng bài (xâu nhị phân, tổ hợp, hoán vị)

Mục tiêu: Có “menu” các biến thể thường gặp để khi vào đề chỉ cần chọn đúng template gốc và gắn điều kiện. Mỗi mục gồm:
- **Template gốc** (nhắc lại nhanh).
- **Biến thể/điều kiện hay gặp**.
- **Cách gắn điều kiện**.
- **Bẫy thường gặp**.

---

## 1. Xâu nhị phân (0/1) – Template gốc

```cpp
#include <bits/stdc++.h>
using namespace std;
int A[30], n;

void in() {
    for (int i = 1; i <= n; i++) cout << A[i] << " ";
    cout << endl;
}

void quaylui(int i) {
    for (int j = 0; j <= 1; j++) {
        A[i] = j;
        // chỗ gắn check cục bộ (vd: không 3 số 0 liên tiếp)
        // if (i>=3 && A[i]==0 && A[i-1]==0 && A[i-2]==0) continue;
        if (i == n) in();
        else quaylui(i + 1);
    }
}

int main() {
    cin >> n;
    quaylui(1);
}
```

### 1.1. Biến thể hay gặp
- **Đếm/tổng**: số lượng 1 bằng k; số 0 ≥ số 1; tổng bit thỏa (ví dụ mod m).
- **Chuỗi con cấm/cho phép**: không có 3 số 0 liên tiếp; không chứa “11”; bắt đầu bằng 1, kết thúc bằng 0.
- **Ràng buộc vị trí**: vị trí lẻ là 1, vị trí chẵn là 0; đúng k cặp “10”.

### 1.2. Cách gắn điều kiện
- Kiểm tra ngay sau khi gán `a[i] = j;`:
  - Nếu điều kiện chỉ cần nhìn cục bộ (liên tiếp 2–3 vị trí) → kiểm tra ngay và `continue` nếu sai.
  - Nếu điều kiện dùng biến toàn cục (đếm 1, tổng) → cập nhật trước đệ quy, khôi phục sau đệ quy.
- Điều kiện “chỉ cần khi đủ n” (ví dụ: tổng mod m) → kiểm tra ngay trước `output()`.

### 1.3. Bẫy
- Nhầm chỉ số 0-based/1-based.
- Quên khôi phục biến đếm/tổng nếu dùng biến toàn cục.

### 1.4. Gợi ý bài tập trong repo
- `PhanLoai/QuayLui/1_XAU_NHI_PHAN_CHAN.cpp` (xâu nhị phân).
- `PhanLoai/QuayLui/2_XAU_TAM_PHAN_CHAN.cpp` (mở rộng 0/1/2).
- `PhanLoai/QuayLui/11_SO_LOC_PHAT.cpp` (ràng buộc chuỗi ký tự).

### 1.5. Cách áp dụng nhanh cho từng bài mẫu
- `1_XAU_NHI_PHAN_CHAN.cpp`: giữ template 0/1; nếu yêu cầu “số lượng 1 chẵn”, thêm biến `cnt1`, cập nhật khi gán và khi i==n kiểm tra `cnt1 % 2 == 0`.
- `2_XAU_TAM_PHAN_CHAN.cpp`: mở rộng vòng for `j=0..2`; nếu cần ràng buộc (ví dụ không có hai số 2 liên tiếp) thì check cục bộ sau gán.
- `11_SO_LOC_PHAT.cpp`: bảng chữ cái bị giới hạn (thường ‘6’ và ‘8’), thay `0/1` bằng các ký tự được phép; thêm check chuỗi cấm (vd không quá 3 ‘6’ liên tiếp, bắt đầu bằng 8 kết thúc bằng 6) ngay sau gán.

### 1.6. Chi tiết giải từng bài (tóm tắt điều kiện và chỗ đặt check)
- `1_XAU_NHI_PHAN_CHAN.cpp`:
  - Input: n. Output: các xâu nhị phân độ dài n thỏa điều kiện (thường số 1 chẵn).
  - Biến phụ: `cnt1`.
  - Sau khi gán `A[i]=j`, nếu `j==1` tăng `cnt1`; khi i==n, in nếu `cnt1%2==0`; sau đệ quy, nếu `j==1` giảm `cnt1`.
- `2_XAU_TAM_PHAN_CHAN.cpp`:
  - Input: n. Output: xâu gồm {0,1,2} độ dài n, ví dụ “số 2 không đứng cạnh nhau”.
  - Vòng for: `j=0..2`.
  - Check cục bộ: nếu `i>1 && A[i]==2 && A[i-1]==2` → continue.
- `11_SO_LOC_PHAT.cpp` (lộc phát):
  - Ký tự cho phép: ‘6’, ‘8’.
  - Điều kiện hay gặp: không quá 3 ‘6’ liên tiếp; bắt đầu bằng ‘8’; kết thúc bằng ‘6’.
  - Sau gán: nếu `i>=3 && A[i]=='6' && A[i-1]=='6' && A[i-2]=='6'` → continue; ép `A[1]=='8'`, `A[n]=='6'` (kiểm tra i==1, i==n).

### 1.7. Lời giải mẫu ngắn (minh họa gắn điều kiện)
**Ví dụ:** Xâu nhị phân độ dài n, số lượng bit 1 chẵn.

```cpp
int n, A[30], cnt1 = 0;
void in() { for (int i=1;i<=n;i++) cout << A[i]; cout << '\n'; }
void bt(int i){
    for(int j=0;j<=1;j++){
        A[i]=j;
        if(j==1) cnt1++;
        if(i==n){
            if(cnt1%2==0) in();
        }else bt(i+1);
        if(j==1) cnt1--;
    }
}
int main(){ cin>>n; bt(1); }
```

**Ví dụ:** Xâu tam phân, không có hai số 2 liên tiếp.

```cpp
int n, A[30];
void in(){ for(int i=1;i<=n;i++) cout<<A[i]; cout<<'\n'; }
void bt(int i){
    for(int j=0;j<=2;j++){
        if(i>1 && j==2 && A[i-1]==2) continue;
        A[i]=j;
        if(i==n) in(); else bt(i+1);
    }
}
int main(){ cin>>n; bt(1); }
```

**Ví dụ:** Lộc phát (bắt đầu 8, kết thúc 6, không quá 3 số 6 liên tiếp).

```cpp
int n; char A[30];
void in(){ for(int i=1;i<=n;i++) cout<<A[i]; cout<<'\n'; }
void bt(int i){
    for(char c: {'6','8'}){
        if(i==1 && c!='8') continue;
        if(i==n && c!='6') continue;
        if(i>=3 && c=='6' && A[i-1]=='6' && A[i-2]=='6') continue;
        A[i]=c;
        if(i==n) in(); else bt(i+1);
    }
}
int main(){ cin>>n; bt(1); }
```

---

## 2. Tổ hợp (C(n,k), dãy tăng dần) – Template gốc

```cpp
#include <bits/stdc++.h>
using namespace std;
int C[30], n, k;

void in() {
    for (int i = 1; i <= k; i++) cout << C[i] << " ";
    cout << endl;
}

void quaylui(int i) {
    for (int j = C[i-1] + 1; j <= n - k + i; j++) {
        C[i] = j;
        // chỗ gắn check tổng/đếm nếu có
        if (i == k) in();
        else quaylui(i + 1);
    }
}

int main() {
    cin >> n >> k;
    C[0] = 0;
    quaylui(1);
}
```

### 2.1. Biến thể hay gặp
- **Tổng/đếm**: tổ hợp có tổng = S; tổng là số nguyên tố/Fibo; tổng vị trí chẵn.
- **Ràng buộc tập**: chỉ chọn từ danh sách cho trước; bỏ qua số bị cấm.
- **Theo thứ tự/so sánh**: tổ hợp có STT cho trước (liệt kê và đếm); tổ hợp kế tiếp.

### 2.2. Cách gắn điều kiện
- Sau khi `x[i] = j`, cập nhật `sum`/`cnt` nếu có → nếu vượt S hoặc vi phạm → `continue`.
- Với “tổng đúng S” + “độ dài k”: kiểm tra khi `i == k` trước khi in.
- Với “tổ hợp có STT” (k-th): giữ biến `cnt`, mỗi khi in tăng `cnt`, đến k thì xuất.

### 2.3. Bẫy
- Cận trên phải là `n - k + i` (đảm bảo còn đủ chỗ).
- Quên đặt `x[0] = 0` (nếu dùng công thức start = x[i-1]+1).
- Độ lớn n, k: nếu n lớn có thể cần vector thay vì mảng nhỏ.

### 2.4. Gợi ý bài tập trong repo
- `PhanLoai/QuayLui/8_TO_HOP_TEN_DOI_THI.cpp`.
- `ontap1/15 TỔ HỢP CÓ STT FIBONACCI.cpp`.
- `ontap1/3 TỔ HỢP CÓ TỔNG NGUYÊN TỐ.cpp`.

### 2.5. Cách áp dụng nhanh cho từng bài mẫu
- `8_TO_HOP_TEN_DOI_THI.cpp`: tập phần tử là danh sách tên; đọc m tên, vẫn dùng chỉ số hoặc trực tiếp lưu string; output theo chỉ số tăng để giữ thứ tự; cận `n-k+i` không đổi.
- `TỔ HỢP CÓ STT FIBONACCI` / `TỔ HỢP CÓ TỔNG NGUYÊN TỐ`: giữ biến `sum`, cộng khi gán; khi `i==k` kiểm tra `sum` có thuộc tập Fibonacci / nguyên tố; nếu vượt ngưỡng có thể cắt nhánh sớm.
- `TỔ HỢP CÓ TỔNG NGUYÊN TỐ` (ontap1/3): tương tự, bổ sung hàm `isPrime(sum)` và chỉ in khi `isPrime(sum)` true.

### 2.6. Chi tiết giải từng bài (tóm tắt điều kiện và chỗ đặt check)
- `8_TO_HOP_TEN_DOI_THI.cpp`:
  - Input: n tên, k. Liệt kê tổ hợp k tên theo thứ tự từ điển.
  - Dữ liệu: mảng string `name[1..n]` đã sort; vẫn chọn chỉ số tăng dần.
  - In: dùng `name[C[i]]` thay vì chỉ số.
- `TỔ HỢP CÓ STT FIBONACCI`:
  - Điều kiện: tổng các phần tử thuộc dãy Fibonacci.
  - Biến phụ: `sum`; sau gán `C[i]=j` → `sum+=a[j]`; khi `i==k` kiểm tra `isFibo(sum)`; sau đệ quy `sum-=a[j]`.
- `TỔ HỢP CÓ TỔNG NGUYÊN TỐ`:
  - Giống trên nhưng dùng `isPrime(sum)`.
  - Có thể cắt nhánh: nếu `sum + (k-i)*(maxValue)` vẫn < ngưỡng cần thiết? (tùy đề), tối thiểu cứ check cuối.

### 2.7. Lời giải mẫu ngắn (minh họa tổ hợp tổng nguyên tố)

```cpp
int n,k; int a[35], C[35]; int sum=0;
bool isPrime(int x){
    if(x<2) return false;
    for(int i=2;i*i<=x;i++) if(x%i==0) return false;
    return true;
}
void in(){ if(isPrime(sum)){ for(int i=1;i<=k;i++) cout<<a[C[i]]<<" "; cout<<'\n'; } }
void bt(int i){
    for(int j=C[i-1]+1;j<=n-k+i;j++){
        C[i]=j; sum+=a[j];
        if(i==k) in(); else bt(i+1);
        sum-=a[j];
    }
}
int main(){
    cin>>n>>k;
    for(int i=1;i<=n;i++) cin>>a[i];
    C[0]=0; bt(1);
}
```

**Ghi chú:** Nếu đề chỉ cần tổ hợp chỉ số (không giá trị), bỏ mảng `a[]`, kiểm tra prime trên tổng chỉ số hoặc điều kiện khác tương ứng.

---

## 3. Hoán vị (Permute 1..n) – Template gốc

```cpp
#include <bits/stdc++.h>
using namespace std;
int A[15], B[15], n; // B đánh dấu đã dùng

void in() {
    for (int i = 1; i <= n; i++) cout << A[i] << " ";
    cout << endl;
}

void quaylui(int i) {
    for (int j = 1; j <= n; j++) if (B[j] == 0) {
        A[i] = j; B[j] = 1;
        // chỗ gắn check cục bộ (vd: không cho 1 cạnh 2)
        // if (i>1 && abs(A[i]-A[i-1])==1) { B[j]=0; continue; }
        if (i == n) in();
        else quaylui(i + 1);
        B[j] = 0; // quay lui
    }
}

int main() {
    cin >> n;
    quaylui(1);
}
```

### 3.1. Biến thể hay gặp
- **Vị trí cố định**: bắt đầu bằng 1; kết thúc bằng M; phần tử thứ p phải là x.
- **Quan hệ kế cận**: không cho hai số liên tiếp (|a[i]-a[i-1]| > 1); không chứa cặp 1-2 cạnh nhau; phải có mẫu “132”.
- **Tổng/đếm**: tổng tiền tố thỏa điều kiện; số đảo ngược thỏa tính chất.
- **Hoán vị theo thứ tự từ điển**: hoán vị kế tiếp; hoán vị có STT k; in theo thứ tự tăng.

### 3.2. Cách gắn điều kiện
- Ngay sau gán `a[i]=j; used[j]=true;`:
  - Nếu điều kiện chỉ phụ thuộc `a[i]` và `a[i-1]` (kế cận) → kiểm tra rồi mới đệ quy.
  - Điều kiện bắt đầu/kết thúc: ép ở mức i=1 hoặc kiểm tra ở mức i=n.
  - Điều kiện tổng: cập nhật biến `sum`, kiểm tra cắt nhánh sớm nếu sum vượt/không thể đạt.
- “Hoán vị có STT”:
  - Duyệt theo thứ tự tăng của j, giữ `cnt`, khi in tăng `cnt`, đến k thì dừng/in.

### 3.3. Bẫy
- Quên `used[j] = false` khi quay lui.
- Không sắp xếp thứ tự thử j nếu cần kết quả theo thứ tự từ điển.
- Kiểm tra điều kiện vị trí cuối phải đặt ở `if (i == n)` chứ không phải trước đó.

### 3.4. Gợi ý bài tập trong repo
- `PhanLoai/QuayLui/5_LIET_KE_HOAN_VI.cpp`.
- `ontap1/5 LIỆT KÊ HOÁN VỊ.cpp`.
- `PhanLoai/QuayLui/6_HOAN_VI_CO_M_O_CUOI.cpp` (ràng buộc vị trí cuối).

### 3.5. Cách áp dụng nhanh cho từng bài mẫu
- `5_LIET_KE_HOAN_VI.cpp` / `LIỆT KÊ HOÁN VỊ`: dùng template cơ bản, thử j=1..n, nhớ `used`; nếu đề yêu cầu in theo thứ tự từ điển, thử j tăng dần (đã vậy rồi).
- `6_HOAN_VI_CO_M_O_CUOI.cpp`: giữ template, nhưng khi `i==n` kiểm tra `A[n]==M` rồi mới in; có thể ép ngay từ đầu: set `A[n]=M`, `used[M]=true`, gọi `quaylui(1)` tới `n-1`.
- Các ràng buộc “không có 1 đứng cạnh 2”: sau gán nếu `i>1 && abs(A[i]-A[i-1])==1` → bỏ nhánh.
- Nếu cần “hoán vị kế tiếp” hoặc “hoán vị thứ k”: duyệt theo thứ tự, giữ biến `cnt`, khi in tăng `cnt`, đến k thì in và dừng (return sớm).

### 3.6. Chi tiết giải từng bài (tóm tắt điều kiện và chỗ đặt check)
- `5_LIET_KE_HOAN_VI.cpp` / `LIỆT KÊ HOÁN VỊ`:
  - Không ràng buộc thêm: chỉ cần template, `used`, in khi i==n.
- `6_HOAN_VI_CO_M_O_CUOI.cpp`:
  - Ràng buộc: phần tử cuối cùng phải là M.
  - Cách 1: khi `i==n`, chỉ in nếu `A[n]==M`.
  - Cách 2 (gọn hơn): gán trước `A[n]=M; used[M]=true; quaylui(1, giới hạn tới n-1)`.
- Biến thể “không để 1 cạnh 2”:
  - Sau gán `A[i]=j`, nếu `i>1 && abs(A[i]-A[i-1])==1` → `used[j]=0; continue;`
- Hoán vị có STT k:
  - Duyệt theo thứ tự tăng, biến `cnt`; mỗi lần in tăng `cnt`; nếu `cnt==k` thì in và return sớm (bubble up).

### 3.7. Lời giải mẫu ngắn
**Hoán vị cơ bản 1..n**

```cpp
int n, A[15], used[15];
void in(){ for(int i=1;i<=n;i++) cout<<A[i]<<" "; cout<<'\n'; }
void bt(int i){
    for(int j=1;j<=n;j++) if(!used[j]){
        A[i]=j; used[j]=1;
        if(i==n) in(); else bt(i+1);
        used[j]=0;
    }
}
int main(){ cin>>n; bt(1); }
```

**Hoán vị cuối là M**

```cpp
int n, M, A[15], used[15];
void in(){ for(int i=1;i<=n;i++) cout<<A[i]<<" "; cout<<'\n'; }
void bt(int i){
    for(int j=1;j<=n;j++) if(!used[j]){
        A[i]=j; used[j]=1;
        if(i==n){
            if(A[n]==M) in();
        } else bt(i+1);
        used[j]=0;
    }
}
int main(){ cin>>n>>M; bt(1); }
// Cách tối ưu: set A[n]=M; used[M]=1; bt(1..n-1)
```

**Hoán vị không cho 1 đứng cạnh 2**

```cpp
int n, A[15], used[15];
void in(){ for(int i=1;i<=n;i++) cout<<A[i]<<" "; cout<<'\n'; }
void bt(int i){
    for(int j=1;j<=n;j++) if(!used[j]){
        if(i>1 && abs(j - A[i-1])==1) continue; // chặn 1 cạnh 2
        A[i]=j; used[j]=1;
        if(i==n) in(); else bt(i+1);
        used[j]=0;
    }
}
int main(){ cin>>n; bt(1); }
```

---

## 4. Cách nhận dạng nhanh khi vào đề

- **Mỗi vị trí chỉ có 2–3 lựa chọn cố định (0/1 hoặc A/B/C)** → thường là **xâu nhị phân (hay đa trị)**.
- **Chọn k phần tử, không quan tâm thứ tự, dãy tăng** → **tổ hợp**.
- **Sắp xếp toàn bộ 1..n, thứ tự quan trọng** → **hoán vị**.

Nếu đề “na ná” nhưng có ràng buộc, hãy giữ nguyên khung và thêm `check`:
- Đặt **check cục bộ** (liên tiếp) ngay sau gán.
- Đặt **check tổng/đếm** với biến toàn cục: cập nhật trước đệ quy, khôi phục sau.
- Đặt **check cuối** (khi đủ độ dài) cho các điều kiện chỉ cần nghiệm hoàn chỉnh.

---

## 5. Mini-checklist trước khi code

1) **Chỉ số**: dùng 1-based hay 0-based? Đồng nhất vòng lặp và mảng.  
2) **Khởi tạo**:
   - Tổ hợp: `x[0]=0`, cận `n-k+i`.
   - Hoán vị: `used` phải `false` hết.  
3) **Vị trí gắn điều kiện**:
   - Sau gán giá trị.
   - Trước đệ quy/in.
   - Khôi phục biến đếm/tổng nếu dùng biến toàn cục.  
4) **In kết quả**: chỉ khi đủ độ dài (i==n hoặc i==k).  
5) **Dừng sớm** (nếu cần): khi đã tìm đủ nghiệm (ví dụ hoán vị thứ k), return sớm.


