#include<bits/stdc++.h>
using namespace std;
long long c, t, a, b;
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    for (int i = 1; i <= t; i++){
        cin >> a >> b;
        if (a < b)
            swap(a, b);
        if (a - b == 1){
            cout << a * b << endl;
            continue;
        }
        if (a == b){
            cout << a << endl;
            continue;
        }
        if (a / b == 1){
            long long x = a * b;
            if (a <= 1000){
                for (long long j = 2; j <= b; j++){
                    while (a % j == 0 && b % j == 0){
                        x /= j;
                        a /= j;
                        b /= j;
                    }
                }
            }
            cout << x << endl;
            continue;
        }
        long long n = a / b;
        while (n > 1){
            if ((a - (n * b)) % (n - 1) == 0){
                cout << a + ((a - (n * b)) / (n - 1)) << endl;
                break;
            }
            else
                n--;
        }
        if (n == 1)
            cout << a * b << endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}