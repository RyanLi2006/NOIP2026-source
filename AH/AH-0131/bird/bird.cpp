#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5000,mod=1e9+7;
set<vector<int>> st;
int C;
int n,p;
vector<int> a,tmp;
int fpow(int x,int y){
    if(y==0) return 1;
    int t=fpow(x,y>>1);
    return t*t%mod*((y&1)==1?x:1)%mod;
}
void solve(){
    st.clear();
    cin>>n>>p;
    a.resize(n+1);
    for(int i=1;i<=n;i++) cin>>a[i];
    st.insert(a);
    for(int x=1;x<=n;x++)
        for(int l=1;l<=x;l++)
            for(int r=x;r<=n;r++){
                tmp=a;
                for(int i=l;i<=r;i++) tmp[i]=x;
                st.insert(tmp);
            }
    int ans=0;
    for(auto vec:st){
        int sum=0;
        for(int v:vec) sum+=v;
        ans=(ans+fpow(p,sum))%mod;
    }
    cout<<ans<<'\n';
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int T;
    cin>>C>>T;
    while(T--) solve();
    return 0;
}
