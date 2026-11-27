#include "../lib/Date.h"
using namespace std;

int main() {
    Date today(4, 5, 2023); 

   
    cout << "今天的日期是: " << today << endl;

    
    Date tomorrow = ++today;
    cout << "明天的日期是: " << tomorrow << endl;

    
    Date dayAfterTomorrow = ++today;
    cout << "后天的日期是: " << dayAfterTomorrow << endl;
    cout << "今天的日期变为: " << today << endl;

   
    today += 10;
    cout << "加上10天后的日期是: " << today << endl;

    
    Date leapYearDate(2, 29, 2020);
    cout << "闰年日期: " << leapYearDate << endl;


    return 0;
}
