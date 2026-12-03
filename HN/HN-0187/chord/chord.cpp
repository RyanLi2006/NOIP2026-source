#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b,cz,add,to,cs,l,r;
long long ans = 0;
long long sv(long long x,long long y){
    long long k = __gcd(x,y);
    x /= k;
    y /= k;
    k *= x;
    k *= y;
    return k;
}
int main(){
    ios::sync_with_stdio(false),cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
while(t --){
    cin >> a >> b;
    if(a > b) swap(a,b);
    cz = abs(b - a);
    if(a == b){
        cout << a << "\n";
        continue;
    }
    if(a % cz == 0){
        to = a;
    }else{
        cs = int(cz / a);
        if(cs == 0){
            to = cz * (int(a / cz) + 1);
        }else if(cz % cs == 0) {
            to = cz / cs;
        }else{
            while(cz % cs != 0){
                cs --;
            }
            to = cz / cs;
        }
    }
    cout << sv(to,to + cz) << "\n";
}
    return 0;
}