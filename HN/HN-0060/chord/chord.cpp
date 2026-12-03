#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=1e18;
int a,b;
void solve(){
    cin >> a >> b;
    if(a==b){
        cout << a << '\n';
        return ;
    }
    if(a>b)swap(a,b);
    int del=(b-a);
    if(del>=a){
        int mini=INF;
        for(int i=1;i*i<=del;i++){
            if(del%i!=0)continue;
            int j=del/i;
            // cerr<<i<<' '<<j<<' ';
            if(i>=a)mini=min(i,mini);
            else if(j>=a)mini=min(j,mini);
        }
        // cerr<<'\n';
        // cerr<<mini<<'\n';
        cout << mini-a+b << '\n';
    }else{
        int add=del-(((b-1)%del)+1);
        int ans=((add+a)/del)*((add+b));
        // cerr<<del<<'\n';
        cout << ans << '\n';
        // cout << (add+a)*(add+b)/del << '\n';
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,T;
    cin >> c >> T;
    while(T--)solve();
    return 0;
}