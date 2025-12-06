/*
 * ============================================================
 * ĐỀ BÀI: XÂU TAM PHÂN CÓ SỐ LƯỢNG SỐ 1 LÀ CHẴN
 * ============================================================
 * 
 * YÊU CẦU:
 * - Liệt kê tất cả các xâu tam phân độ dài n (chỉ gồm 0, 1, 2)
 * - CHỈ IN các xâu có số lượng số 1 là số chẵn
 * 
 * VÍ DỤ:
 * Input: n = 2
 * Output:
 *   0 0    (0 số 1 → chẵn)
 *   0 2    (0 số 1 → chẵn)
 *   1 1    (2 số 1 → chẵn)
 *   2 0    (0 số 1 → chẵn)
 *   2 2    (0 số 1 → chẵn)
 * 
 * KHÔNG IN:
 *   0 1    (1 số 1 → lẻ)
 *   1 0    (1 số 1 → lẻ)
 *   1 2    (1 số 1 → lẻ)
 *   2 1    (1 số 1 → lẻ)
 * 
 * ============================================================
 * GIẢI THÍCH THUẬT TOÁN:
 * ============================================================
 * 
 * 1. KHÁC BIỆT VỚI XÂU NHỊ PHÂN:
 *    - Xâu nhị phân: mỗi vị trí có 2 lựa chọn (0, 1)
 *    - Xâu tam phân: mỗi vị trí có 3 lựa chọn (0, 1, 2)
 *    - Vòng for: j từ 0 đến 2 (thay vì 0 đến 1)
 * 
 * 2. ĐIỀU KIỆN: Giống xâu nhị phân
 *    - Đếm số lượng số 1 trong xâu
 *    - Chỉ in nếu số lượng là chẵn
 * 
 * 3. TEMPLATE TƯƠNG TỰ:
 *    - Chỉ thay đổi vòng for: for (j = 0; j <= 2; j++)
 * 
 * ============================================================
 * CÁC DÒNG CODE QUAN TRỌNG:
 * ============================================================
 */

#include <bits/stdc++.h>
using namespace std;

int A[30], n;

void in() {
    for (int i = 1; i <= n; i++) {
        cout << A[i];
        if (i < n) cout << " ";
    }
    cout << endl;
}

void quaylui(int i) {
    int j;
    
    // THAY ĐỔI: Thử 3 giá trị (0, 1, 2) thay vì 2 giá trị
    for (j = 0; j <= 2; j++) {
        A[i] = j;
        
        if (i == n) {
            // Đếm số lượng số 1
            int cnt1 = 0;
            for (int k = 1; k <= n; k++) {
                if (A[k] == 1) cnt1++;
            }
            
            // Chỉ in nếu số lượng số 1 là chẵn
            if (cnt1 % 2 == 0) {
                in();
            }
        } else {
            quaylui(i + 1);
        }
    }
}

int main() {
    cin >> n;
    quaylui(1);
    return 0;
}

/*
 * ============================================================
 * MỞ RỘNG: Xâu tứ phân, ngũ phân...
 * ============================================================
 * 
 * - Xâu tứ phân (0,1,2,3): for (j = 0; j <= 3; j++)
 * - Xâu ngũ phân (0,1,2,3,4): for (j = 0; j <= 4; j++)
 * - Tổng quát: for (j = 0; j <= (base-1); j++)
 * 
 * Template giữ nguyên, chỉ thay đổi cận trên của vòng for!
 */

