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

ll gcd(ll a,ll b){
  if(!b)return a;
  return gcd(b,a%b);
}
ll lcm(ll a,ll b){
  return a/gcd(a,b)*b;
}

void solve(){
  
  ll a,b;
  read(a),read(b);
  
  if(a>b)swap(a,b);
  
  ll res=a/gcd(a,b)*b;
  
  if(b%a!=0){
    ll d=b-a;
    for(ll x=1,k;x*x<=d;++x)if(d%x==0){
      k=x;
      cmin(res,lcm(a+(b+k-1)/k*k-b,(b+k-1)/k*k));
      k=d/x;
      cmin(res,lcm(a+(b+k-1)/k*k-b,(b+k-1)/k*k));
    }
  }
  
  printf("%lld\n",res);
  
}

bool MST;
int main(){
  fprintf(stderr,"%.3lf MB\n",(&MED-&MST)/1048576.0);
  
//  freopen("chord6.in","r",stdin);
  
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);

  read(sub);
  
  int T;read(T);while(T--)solve();
  
  return 0;
}
