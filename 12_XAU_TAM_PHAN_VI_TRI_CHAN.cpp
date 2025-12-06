/*
 * ============================================================
 * ĐỀ BÀI: XÂU TAM PHÂN VỊ TRÍ CHẴN
 * ============================================================
 * 
 * YÊU CẦU:
 * - Liệt kê tất cả các xâu tam phân độ dài n (chỉ gồm 0, 1, 2)
 * - CHỈ IN các xâu ở vị trí chẵn (STT chẵn) trong danh sách sắp xếp
 * 
 * VÍ DỤ:
 * Input: n = 2
 * Danh sách tất cả xâu tam phân (sắp xếp):
 *   1: 00
 *   2: 01  ← IN (STT chẵn)
 *   3: 02
 *   4: 10  ← IN (STT chẵn)
 *   5: 11
 *   6: 12  ← IN (STT chẵn)
 *   7: 20
 *   8: 21  ← IN (STT chẵn)
 *   9: 22
 * 
 * ============================================================
 */

#include <bits/stdc++.h>
using namespace std;

int A[30], n;
int stt = 0; // Biến đếm số thứ tự

void in() {
    stt++; // Tăng số thứ tự mỗi khi sinh xong một xâu
    
    // CHỈ IN nếu số thứ tự là số chẵn
    if (stt % 2 == 0) {
        cout << stt << ": ";
        for (int i = 1; i <= n; i++) {
            cout << A[i];
        }
        cout << endl;
    }
}

void quaylui(int i) {
    int j;
    
    // Thử 3 giá trị: 0, 1, 2
    for (j = 0; j <= 2; j++) {
        A[i] = j;
        
        if (i == n) {
            in();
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

