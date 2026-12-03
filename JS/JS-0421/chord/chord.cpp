#include <bits/stdc++.h>
#define For(i, a, b) for(int i = (a);i <= (b);++i)
#define _For(i, a, b) for(int i = (a);i >= (b);--i)
using namespace std;
int c, t;
long long a, b, d;

long long gcd(long long x, long long y){
    if(y == 0)  return x;
    return gcd(y, x % y);
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>c>>t;
    For(i, 1, t){
        cin>>a>>b;
        if(a > b)  swap(a, b);
        if(b - a == 1)  cout<<a * b<<'\n';
        else if(a == b)  cout<<a<<'\n';
        else{
            d = b - a;
            if(b < 2 * a){
                long long A = d * (a / d + 1);
                long long B = d * (b / d + 1);
                cout<<min(A / gcd(B, A) * B, a / gcd(a, b) * b)<<'\n';
            }
            else{
                for(long long f = b / a - 1;f >= 1;f--){
                    if(d % f == 0){
                        cout<<d / f + d<<'\n';
                        break;
                    }
                }
            }
        }
    }
    cout.flush();
    return 0;
}
