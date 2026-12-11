/* 860. Lemonade Change */
#include <stdbool.h>

bool lemonadeChange(int* bills, int billsSize) {
    int five = 0;       /* 가진 5달러 지폐 수 */
    int ten = 0;        /* 가진 10달러 지폐 수. 20달러는 거스름돈으로 못 쓰니 세지 않습니다. */

    for (int i = 0; i < billsSize; i++) {
        if (bills[i] == 5) {
            five++;
        } else if (bills[i] == 10) {
            if (five == 0) {
                return false;
            }
            five--;
            ten++;
        } else {                        /* 20달러: 15달러를 거슬러 줍니다. */
            if (ten > 0 && five > 0) {  /* 10 + 5를 먼저 씁니다. */
                ten--;
                five--;
            } else if (five >= 3) {
                five -= 3;
            } else {
                return false;
            }
        }
    }
    return true;
}
