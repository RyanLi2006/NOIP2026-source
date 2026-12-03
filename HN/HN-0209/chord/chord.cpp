#include <iostream>
#include <algorithm>
#include <cstring>
#include <vector>
#include <queue>
#include <cmath>
using namespace std;
typedef unsigned long long ull;
int c, t;
ull a, b, d, ans, part;
bool isnot[1000005];
void init(){
    for(int i = 2; i <= 1000000; i++){
        if(!isnot[i]){
            for(int j = 2; j*i <= 1000000; j++)
                isnot[i*j] = true;
        }
    }
}
bool check(ull x){
    for(int i = 2; i * i <= x; i++){
        if(x % i == 0)return false;
    }
    return true;
}
ull find_minf(ull x){
    if(x <= 1000000)
        if(!isnot[x])return x;
    else
        if(check(x))return x;
    ull res = x;
    for(int i = 1; x / i >= b; i++){
        if( x % i == 0)
            res = x / i;
    }
    return res;
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        cin >> a;
        cin >> b;
        if(a % b == 0){
            cout << a << endl;
            continue;
        }
        if(a < b)swap(a, b);
        d = a - b;
        if(d == 1){
            cout << a * b << endl;
            continue;
        }
        part = find_minf(d);
        //printf("part : %llu\n", part);
        ans = a / part * part;
        if(a % part)ans += part;
        printf("%llu\n", ans);
    }
    return 0;
}
