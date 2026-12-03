#include <bits/stdc++.h>
using namespace std;
#define int long long

int c,a,b;

void read(){
    cin >> a >> b;
}

int f(int a,int b,int x){
    return (a+x)*(b+x)/__gcd(a+x,b+x);
}

void solve(){
    if(a<b)swap(a,b);
    int d = a-b;
    if(d==0){
        cout << a << "\n";
        return;
    }
    if(d==1){
        cout << a*b << "\n";
        return;
    }

    int res = INT64_MAX, x;
    for(int i=1;i*i<=d;i++){
        if(d%i==0){
            x = (i-a%i)%i;
            res = min(res, f(a,b,x));
            int j = d/i;
            x = (j-a%j)%j;
            res = min(res, f(a,b,x));
        }
    }

    cout << res << "\n";
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int T; cin >> c >> T;
    while(T--){
        read();
        solve();
    }
    return 0;
}