/*
 * ============================================================
 * ĐỀ BÀI: TỔ HỢP CÓ TỔNG LÀ SỐ FIBONACCI
 * ============================================================
 * 
 * YÊU CẦU:
 * - Liệt kê tất cả các tổ hợp chập k của n phần tử {1,2,...,n}
 * - CHỈ IN các tổ hợp có tổng các phần tử là số Fibonacci
 * 
 * VÍ DỤ:
 * Dãy Fibonacci: 0, 1, 1, 2, 3, 5, 8, 13, 21, 34, ...
 * 
 * Input: n = 5, k = 3
 * Output:
 *   1 2 2    (tổng = 5 → Fibonacci)
 *   1 3 1    (tổng = 5 → Fibonacci, nhưng trùng)
 *   2 3 3    (tổng = 8 → Fibonacci)
 * 
 * ============================================================
 * GIẢI THÍCH THUẬT TOÁN:
 * ============================================================
 * 
 * 1. TEMPLATE TỔ HỢP: Giống bài tổng nguyên tố
 *    - Dùng biến sum để lưu tổng
 *    - Cập nhật sum trước đệ quy, khôi phục sau đệ quy
 * 
 * 2. HÀM KIỂM TRA FIBONACCI:
 *    - Số Fibonacci: F(0)=0, F(1)=1, F(n)=F(n-1)+F(n-2)
 *    - Có 2 cách:
 *      CÁCH 1: Sinh dãy Fibonacci đến một giới hạn, lưu vào set
 *      CÁCH 2: Kiểm tra trực tiếp bằng công thức
 * 
 * 3. CÁCH ĐƠN GIẢN NHẤT:
 *    - Sinh các số Fibonacci nhỏ hơn tổng lớn nhất có thể
 *    - Tổng lớn nhất: k * n (k phần tử, mỗi phần tử tối đa n)
 *    - Lưu vào set để kiểm tra O(1)
 * 
 * ============================================================
 * CÁC DÒNG CODE QUAN TRỌNG:
 * ============================================================
 */

#include <bits/stdc++.h>
using namespace std;

int C[30], n, k;
int sum = 0;
set<int> fibSet; // Set lưu các số Fibonacci

// Hàm sinh các số Fibonacci và lưu vào set
void generateFibonacci(int maxVal) {
    fibSet.clear();
    fibSet.insert(0);
    fibSet.insert(1);
    
    int a = 0, b = 1;
    while (true) {
        int next = a + b;
        if (next > maxVal) break;
        fibSet.insert(next);
        a = b;
        b = next;
    }
}

// Hàm kiểm tra số có phải Fibonacci không
bool isFibonacci(int num) {
    return fibSet.count(num) > 0;
}

void in() {
    for (int i = 1; i <= k; i++) {
        cout << C[i];
        if (i < k) cout << " ";
    }
    cout << endl;
}

void quaylui(int i) {
    int j;
    int start = (i == 1) ? 1 : C[i-1] + 1;
    
    for (j = start; j <= n - k + i; j++) {
        C[i] = j;
        
        // Cập nhật tổng
        sum += j;
        
        if (i == k) {
            // Kiểm tra tổng có phải Fibonacci không
            if (isFibonacci(sum)) {
                in();
            }
        } else {
            quaylui(i + 1);
        }
        
        // Khôi phục tổng
        sum -= j;
    }
}

int main() {
    cin >> n >> k;
    
    // Sinh các số Fibonacci đến tổng lớn nhất có thể
    int maxSum = k * n;
    generateFibonacci(maxSum);
    
    C[0] = 0;
    quaylui(1);
    return 0;
}

/*
 * ============================================================
 * CÁCH KIỂM TRA FIBONACCI KHÔNG DÙNG SET:
 * ============================================================
 * 
 * bool isFibonacci(int num) {
 *     if (num < 0) return false;
 *     if (num == 0 || num == 1) return true;
 *     
 *     int a = 0, b = 1;
 *     while (b < num) {
 *         int temp = b;
 *         b = a + b;
 *         a = temp;
 *     }
 *     return b == num;
 * }
 * 
 * LƯU Ý: Cách này chậm hơn nếu gọi nhiều lần
 */

