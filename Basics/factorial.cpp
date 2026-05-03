#include<iostream>
using namespace std;

int getFac(int a){
    if(a == 0 || a == 1){
        return 1;
    }

    return a * getFac(a-1);
}
int main() {
    int x = 5;
    int ans = getFac(x);
    cout << ans << endl;
}