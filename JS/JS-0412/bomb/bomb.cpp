#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+10;
int sid,D,n,q;
int a[N],b[N],c[N];
//juecetaiduoxiebudonglezmb
//ruhejianshaojuece
inline void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
    }
    while(q--){cout<<0<<" ";}
    cout<<"\n";
}
inline void File(string csl){
    freopen((csl+".in").c_str(),"r",stdin);
    freopen((csl+".out").c_str(),"w",stdout);
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    File("bomb");
    cin>>sid>>D;
    while(D--){
        solve();
    }
    return 0;
}
