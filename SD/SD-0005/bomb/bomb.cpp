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

//const ll mod=;
//template<typename T,typename U>inline void add(T &x,U y){x+=y;if(x>=mod)x-=mod;}
//template<typename T,typename U>inline void dec(T &x,U y){x-=y;if(x<0)x+=mod;}
//template<typename T,typename U>inline void mul(T &x,U y){x=x*y%mod;}

template<typename T,typename U>inline void cmax(T &x,U y){if(y>x)x=y;}
template<typename T,typename U>inline void cmin(T &x,U y){if(y<x)x=y;}

int sub;
const int N=2e5+5;

const ll inf=1e12;

int cnt,head[N],nxt[N<<1],to[N<<1];
inline void adde(int u,int v){
  nxt[++cnt]=head[u];
  to[cnt]=v,head[u]=cnt;
}

ll a[N],b[N];
int n,q,w,r;
int flg[N];

//int ck(int mid){
//  for(int i=1;i<=n;++i)
//    if()
//}

void solve(){
  
  read(n),read(q);
  for(int i=1;i<=n;++i)read(a[i]),read(b[i]);
  
  for(int i=1;i<n;++i){
    int u,v;
    read(u),read(v);
    
    adde(u,v),adde(v,u);
  }
  
  while(q--){
    read(w),read(r);
    
//    ll l=0,r=inf,ans=inf;
//    while(l<=r){
//      int mid=(l+r)>>1;
//      if(ck(mid))ans=mid,r=mid-1;else l=mid+1;
//    }
    
//    printf("%lld\n",ans);
  }
  
}

bool MST;
int main(){
  fprintf(stderr,"%.3lf MB\n",(&MED-&MST)/1048576.0);
  
//  freopen("bomb.in","r",stdin);
  
  freopen("bomb.in","r",stdin);
  freopen("bomb.out","w",stdout);
  
  read(sub);
  
  int T;read(T);while(T--)solve();
  
  return 0;
}


/*

É¶°¡¡£ 

*/
