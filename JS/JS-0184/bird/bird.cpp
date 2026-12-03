#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,mod=1e9+7;
int cc,t,n,p,a[N],ans;
set<int> st;
int qp(int x,int y){
    if(y==0)return 1;
    if(y==1)return x;
    int k=qp(x,y/2);
    if(y%2==0)return (k*k)%mod;
    return (x*((k*k)%mod))%mod;
}
void dfs(int x){
    if(st.count(x))return;
    st.insert(x);
    int b[10],c[10];
    int k=1;
    for(int i=1;i<n;i++)k*=n+1;
    for(int i=n;i>=1;i--)b[i]=x/k,x%=k,k/=n+1;
    int res2=0;
    for(int i=1;i<=n;i++){
        //cout<<b[i]<<' ';
        res2+=b[i];
    }
    //cout<<endl;
    //cout<<p<<' '<<res2<<endl;
    ans=(ans+qp(p,res2))%mod;
    for(int l=1;l<=n;l++){
        for(int r=l;r<=n;r++){
            for(int pos=l;pos<=r;pos++){
                for(int i=l;i<=r;i++)c[i]=b[i];
                for(int i=l;i<=r;i++)b[i]=pos;
                int res=0,k=1;
                for(int i=1;i<=n;i++){
                    res+=k*b[i];
                    k*=n+1;
                }
                dfs(res);
                for(int i=l;i<=r;i++)b[i]=c[i];
            }
        }
    }
}
void solve(){
    ans=0;
    cin>>n>>p;
    int res=0,k=1;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        res+=k*a[i];
        k*=n+1;
    }
    if(cc<=2){
        dfs(res);
    }
    cout<<ans<<endl;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>cc>>t;
    while(t--){
        solve();
    }
    return 0;
}
