#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int qpow(int a,int b){
    int aa=a%mod;
    int ans=1;
    while(b){
        if(b&1){
            ans*=aa%mod;
        }
        aa*=aa;b>>=1;aa%=mod;
    }
    return ans%mod;
}
int c,t;
int n,p;
int a[5005];
int ans=0;
int f(int u,int cnt){
    if(cnt>n)return;
    for(int i=u;i<=n;i++){
        ans+=qpow(p,f(i,cnt+1)+a[i]);
        ans%=mod;
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(nullptr),cout.tie(nullptr);
    cin>>c>>t;
    while(t--){
         cin>>n>>p;   
         int sum=0;
         for(int i=1;i<=n;i++){
            cin>>a[i];
         }
         ans=0;
         for(int i=1;i<=n;i++){
            f(i,0);
         }
         cout<<(a[1]==0?ans+1:ans)<<'\n';
    }
}