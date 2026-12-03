#include<bits/stdc++.h>
using namespace std;

int c, t;
long long a, b;

long long lcm(long long x, long long y){
    return x / __gcd(x, y) * y;
}

bool is(long long cha){
    for(int i = 2; i * i <= cha; i++){
        if(cha % i == 0)return 0;
    }
    return 1;
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if(a > b)swap(a, b);
        if(b % a == 0){
            cout << b << "\n";
        }else if(a == b - 1){
            cout << a * b << "\n";
        }else{
            // cerr << "asfdasdf";
            long long cha = b - a;
            long long lst = (a + cha - 1) / cha * cha;
            // cerr << cha << " " << lst << "\n";
            if(cha == lst && !is(cha)){
                bool flg = 0;
                int mx = min((int)a + 10000000, (int)cha / 2);
                for(int i = a; i <= mx; i++){
                    if(cha % i == 0){
                        cout << b + i - a << "\n";
                        flg = 1;
                        break;
                    }
                }
                if(flg)continue;
            }
            cout << lcm(lst, b + (lst - a)) << "\n";
        }
    }
    return 0;
}