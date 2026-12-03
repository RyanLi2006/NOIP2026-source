#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e9;
int gcd(int a,int b){
    return b==0 ? a : gcd(b,a%b);
}
int f(int a,int b){
    return a/gcd(a,b)*b;
}
void solve(){
    int a,b;
    cin>>a>>b;
    int ans=a*b;
    if(abs(a-b)==1){
        cout<<ans<<'\n';
        return;
    }
    for(int i=0;i<=a*b;++i){
        ans=min(ans,f(a+i,b+i));
    }
    cout<<ans<<'\n';
    return;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
        solve();
    return 0;
}
