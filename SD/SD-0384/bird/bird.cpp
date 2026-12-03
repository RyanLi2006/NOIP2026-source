#include<bits/stdc++.h>
#define fileIO(s) {freopen(s".in","r",stdin);freopen(s".out","w",stdout);}
#define int long long
using namespace std;
const int N=5e3+10,mod=1e9+7;
int _,T,n,p,a[N],b[N],ans;
int qpow(int a,int b){
   int res=1;
   while(b){
      if(b&1)res=res*a%mod,res%=mod;
      a=a*a%mod;
      b>>=1;
   }
   return res%mod;
}
void dfs(int u){
   if(u==n+1){
      int sum=0;
      for(int i=1;i<=n;i++){
         sum+=b[i];
         sum%=mod;
      }
      ans+=qpow(p,sum);ans%=mod;
      return;
   }
   for(int i=0;i<=n;i++){
      if(i==u||i==a[u]){
         b[u]=i;
         dfs(u+1);
      }
      else{
         bool flag=1;
         for(int j=min(i,u);j<=max(i,u);j++){
            if(b[j]!=i){
               flag=0;
               break;
            }
         }
         if(flag){
            b[u]=i;
            dfs(u+1);
         }
      }
   }
}
signed main(){
   cin.tie(0)->sync_with_stdio(0);
   fileIO("bird");
   cin>>_>>T;
   while(T--){
      ans=0;
      b[0]=1;
      cin>>n>>p;
      for(int i=1;i<=n;i++){
         cin>>a[i];
      }
      dfs(1);
      cout<<ans<<"\n";
   }
}
