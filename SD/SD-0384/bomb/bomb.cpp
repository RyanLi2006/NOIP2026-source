#include<bits/stdc++.h>
#define fileIO(s) {freopen(s".in","r",stdin);freopen(s".out","w",stdout);}
#define int long long
using namespace std;
const int N=1e5+10,M=1e6+10;
int e[M],ne[M],h[N],idx,ans,_,T,n; 
void add(int a,int b){
   e[idx]=b;ne[idx]=h[a];h[a]=idx++;
}
signed main(){
   cin.tie(0)->sync_with_stdio(0);
   fileIO("bomb");
   cin>>_>>T;
   while(T--){
      for(int i=1;i<n;i++){
         int a,b;
         cin>>a>>b;
         add(a,b);add(b,a);
      }
      int u=1;
      for(int i=h[u];~i;i=ne[i]){
         int v=e[i];
         cout<<0<<"\n";
      }
   }
} 
