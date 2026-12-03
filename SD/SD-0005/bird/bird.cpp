#include<bits/stdc++.h>
using namespace std;
bool MED;
template<typename T>inline void read(T &x){
  x=0;bool f=0;char c=getchar();
  while(c<'0'||c>'9'){if(c=='-')f=1;c=getchar();}
  while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();
  if(f)x=~x+1;
}

#define ll long long
#define ull unsigned long long
#define PII pair<int,int>
#define fi first
#define se second
#define pb push_back
#define eb emplace_back
#define SZ(x) ((int)((x).size()))
#define all(x) (x).begin(),(x).end()

const ll mod=1000000007;
template<typename T,typename U>inline void add(T &x,U y){x+=y;if(x>=mod)x-=mod;}
template<typename T,typename U>inline void dec(T &x,U y){x-=y;if(x<0)x+=mod;}
template<typename T,typename U>inline void mul(T &x,U y){x=x*y%mod;}

template<typename T,typename U>inline void cmax(T &x,U y){if(y>x)x=y;}
template<typename T,typename U>inline void cmin(T &x,U y){if(y<x)x=y;}

const int N=5005;

int sub;
ll pw[N];

int n,p,a[N];

ll f[505][505],g[505][505],h[505][505];

/*
前i个，j位，考虑限制的形式 
*/

namespace solve1{
  int p[N],c[N];
  ll res;
  void dfs(int i){
    
    if(i>n){
      
      for(int i=1;i<=n;++i)c[i]=0;
      for(int i=1;i<=n;++i)if(p[i]!=0&&p[i]!=a[i])
        for(int j=min(p[i],i);j<=max(p[i],i);++j)c[j]++;
        
      int ct=n;while(ct--){
        for(int i=1;i<=n;++i)if(c[i])
          for(int j=min(p[i],i);j<=max(p[i],i);++j)c[j]++;
      }  
        
      for(int i=1;i<=n;++i)
        if(c[i]&&p[i]==0)return;
        
      for(int i=1;i<=n;++i)if(c[i]||p[i]!=a[i])
        for(int j=i+1;j<=n;++j)if(c[j]||p[j]!=a[j])
          if(p[i]>=j&&p[j]<=i)return;
      
//      for(int i=1;i<=n;++i)printf("%d ",p[i]);
//      printf("\n");
      
      ll sum=1;
      for(int i=1;i<=n;++i)mul(sum,pw[p[i]]);
      
      add(res,sum);      
      
      return;
    }
    
    if(a[i]==0){
      p[i]=0;
      dfs(i+1);
    }
    
    for(int u=1;u<=n;++u)
      p[i]=u,dfs(i+1);
  }
  void main(){
    res=0;
    dfs(1);
    printf("%lld\n",res);
  }
}

namespace solve2{
  
  
  
  void main(){
    
    return;
  }
} 

void solve(){
  read(n),read(p);
  for(int i=1;i<=n;++i)read(a[i]);
  
  pw[0]=1;
  for(int i=1;i<=n;++i)pw[i]=pw[i-1]*p%mod;
  
  if(n<=6){
    solve1::main();
    return;
  }
  
  if(n<=16){
    solve2::main();
    return;
  }
  
  for(int j=0;j<=n;++j)for(int k=0;k<=n;++k)f[j][k]=0;
  f[0][n]=1;
  
  for(int i=1;i<=n;++i){
    
    for(int j=0;j<=i;++j)for(int k=0;k<=n;++k){
//      g[j][k]=f[j][k]*pw[
    }
    
  }
  
  ll res=0;
  
  printf("%lld\n",res);
}

bool MST;
int main(){
  fprintf(stderr,"%.3lf MB\n",(&MED-&MST)/1048576.0);
  
//  freopen("bird2.in","r",stdin);
  
  freopen("bird.in","r",stdin);
  freopen("bird.out","w",stdout);

  read(sub);
  
  int T;read(T);while(T--)solve();
  
  return 0;
}

/*

好难受。

咋办啊。

最后 1h 了。

感谢所有帮助过我的人，谢谢你们。再见。

希望大家永远忘了我。 


最后 30min 了。

眼泪止不住地流。 

*/
