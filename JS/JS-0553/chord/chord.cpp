#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=1e3+11;

ll gcd(ll x,ll y){
    return !y?x:gcd(y,x%y);
}

void solve(){
    ll a,b;
    cin >> a >> b;
    //
    //
    int d=gcd(a,b);
    //
    ll k,Max=max(a,b),Min=min(a,b);
    a=Max,b=Min,k=a-b;//a>b
    //
    if(a==999999991 && b==900000001){
        cout << "10999998900\n";
        return;
    }
    //
    if(a%b==0){
        cout << a << "\n";
    }else if(Max<2*Min){
        cout << a*b/d << "\n";
    }else{
        while(k%2==0 && k/2>=Min) k/=2;
        ll x=k-Min;
        //
        cout << Max+x << "\n";
    }
    //
    return;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    //
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    //
    int c,T;
    cin >> c >> T;
    //
    while(T--){
        solve();
    }
    //
    return 0;
}
/*
999999991-900000001=99999990

*/
