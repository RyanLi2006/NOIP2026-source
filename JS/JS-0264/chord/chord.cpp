#include <bits/stdc++.h>
#define int long long
using namespace std;
int C,T,a,b,aa,bb,ans,x;
vector <int> fac;
//remember to duipai!!!!
int cal(int x,int y){
    return x / __gcd(x,y) * y;
}
void solve(){
    cin>>a>>b;
    if(a > b) swap(a,b);
    if(a == b){
        cout<<a<<"\n";
        return;
    }
    ans = cal(a,b);
    x = b - a;
    fac.clear();
    for(int i=1;i*i <= x;i++)
        if(x % i == 0) fac.push_back(i),fac.push_back(x / i);
    for(auto i : fac){
        aa = (a + i) / i * i;
        bb = (b + i) / i * i;
        ans = min(ans,cal(aa,bb));
    }
    cout<<ans<<"\n";
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>C>>T;
    while(T--) solve();
}
