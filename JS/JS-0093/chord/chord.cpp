#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
void solve(){
    cin>>a>>b;
    if(a==b){cout<<a<<'\n';return;}
    if(a>b)swap(a,b);
    int x=b-a,ans=1e18;
    if(a>x){cout<<(a+x-1)/x*((a+x-1)/x+1)*x<<'\n';return;}
    for(int i=1;i*i<=x;i++){
        if(x%i)continue;
        if(i>=a)ans=min(ans,i+x);
        if(x/i>=a)ans=min(ans,x/i+x);
    }
    cout<<ans<<'\n';
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int C,T;cin>>C>>T;while(T--)solve();
    return 0;
}
