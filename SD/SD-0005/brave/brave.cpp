#include<bits/stdc++.h>
using namespace std;
bool MED;
template<typename T>inline void read(T &x){
  x=0;bool f=0;char c=getchar();
  while(c<'0'||c>'9'){if(c=='-')f=1;c=getchar();}
  while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();
  if(f)x=~x+1;
}
int stk[114];
template<typename T>inline void write(T x){
  int t=0;
  do stk[++t]=x%10; while(x/=10);
  for(int i=t;i>=1;--i)putchar(48|stk[i]);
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

const int N=5e5+5;
const ll inf=4e18;

int lg[N];

int n,q;
ll a[N],s[N],tr[N][22],tl[N][22],x[N];
inline ll qr(int l,int r){
  if(l>r)return -inf;
  int t=lg[r-l+1];
  return max(tr[l][t],tr[r-(1<<t)+1][t]);
}
inline ll ql(int l,int r){
  if(l>r)return -inf;
  int t=lg[r-l+1];
  return max(tl[l][t],tl[r-(1<<t)+1][t]);
}

void solve(){
  read(n),read(q);
  for(int i=1;i<=n;++i)read(a[i]),s[i]=s[i-1]+a[i];
  for(int i=1;i<=n;++i)read(x[i]);
  
  x[0]=-inf,x[n+1]=inf;
  
  for(int i=1;i<=n;++i)tr[i][0]=a[i]-s[i-1],tl[i][0]=a[i]+s[i];
  for(int j=1;j<=lg[n];++j)for(int i=1;i+(1<<j)-1<=n;++i)
    tr[i][j]=max(tr[i][j-1],tr[i+(1<<(j-1))][j-1]),
    tl[i][j]=max(tl[i][j-1],tl[i+(1<<(j-1))][j-1]);
    
  while(q--){
    ll S,rem;
    int now;
    
    read(S),read(now),read(rem);
    
    int l=lower_bound(x+1,x+n+1,now)-x;
    int r=l-1;
    
    int o=1;
    
    while(1){
      if((l==1||S<a[l-1])&&(r==n||S<a[r+1]))break;
      
//      printf("\n[%d,%d] %d\n",l,r,o);
      
      if(o){
        int L=r,R=n,p=r;
        while(L<=R){
          int mid=(L+R)>>1;
          if(qr(r+1,mid)<=S-s[r])p=mid,L=mid+1;else R=mid-1;
        }
        
        if(x[p+1]-now<=rem){
          rem-=x[p+1]-now,S+=s[p]-s[r];
          r=p;
          now=x[r+1];
        }else{
          L=r,R=n,p=r;
          while(L<=R){
            int mid=(L+R)>>1;
            if(x[mid]-now<=rem)p=mid,L=mid+1;else R=mid-1;
          }
          S+=s[p]-s[r];
          break;
        }
        
      }else{
        int L=1,R=l,p=l;
        while(L<=R){
          int mid=(L+R)>>1;
          if(ql(mid,l-1)<=S+s[l-1])p=mid,R=mid-1;else L=mid+1;
        }
        
        if(now-x[p-1]<=rem){
          rem-=now-x[p-1],S+=s[l-1]-s[p-1];
          l=p;
          now=x[l-1];
        }else{
          L=1,R=l,p=l;
          while(L<=R){
            int mid=(L+R)>>1;
            if(now-x[mid]<=rem)p=mid,R=mid-1;else L=mid+1;
          }
          S+=s[l-1]-s[p-1];
          break;
        }
        
      }
      
      
      o^=1;
    }
    
    write(S);
    putchar(q?' ':'\n');
    
  }
}

bool MST;
int main(){
  fprintf(stderr,"%.3lf MB\n",(&MED-&MST)/1048576.0);
  
//  freopen("brave10.in","r",stdin);
  
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
  
  for(int i=2;i<N;++i)lg[i]=lg[i>>1]+1;
  
  read(sub);
  
  int T;read(T);while(T--)solve();
  
  return 0;
}
