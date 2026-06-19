#include <iostream>
using namespace std;
int round_sim (float num){
    int whole = int(num);
    float diff = num - whole;
    if(diff >= 0.5){
        whole += 1;
    }
     return whole;
}
int ceil_sim (float num){
    int whole = int(num);
    return (whole + 1);
}
int floor_sim(float num){
    int whole = int(num);
    if (whole < 0){
        whole -= 1;
    }
    return whole;
}
int main() {
    // Test the functions
    cout << floor_sim(4.2) << endl; // Output: 4
    cout << floor_sim(4.9) << endl; // Output: 4
    cout << "=======\n";
    cout << round_sim(4.2) << endl; // Output: 4
    cout << round_sim(4.9) << endl; // Output: 5
    cout << "=======\n";
    cout << ceil_sim(4.2) << endl; // Output: 5
    cout << ceil_sim(4.9) << endl; // Output: 5
    return 0;
}