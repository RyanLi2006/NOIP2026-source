#include <bits/stdc++.h>
using namespace std;
namespace fastio{
  template<typename T>
  void inline read(T &x){
    x=0;T f=1;char c=getchar();
    while(c<'0'||c>'9'){if(f=='-'){f=-1;}c=getchar();}
    while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
    x*=f;
  }
  template<typename T>
  void inline write(T x){
    if(x<0){putchar('-');x=-x;}
    if(x>9){write(x/10);}
    putchar('0'+x%10);
  }
}
using namespace fastio;
#define int long long
const int N=5e5+7;
pair<int,int> A[N];//position,power
int sumA[N];
int sump[N];

signed main(){
       freopen("brave.in","r",stdin);
       freopen("brave.out","w",stdout);
       int c,t;
       read(c);read(t);
       while(t--){
        int n,q;
        read(n);read(q);
        for(int i=1;i<=n;i++){read(A[i].second);}
        for(int i=1;i<=n;i++){read(A[i].first);}
        sort(A+1,A+1+n);
        while(q--){
        int b,y,r;
        read(b);read(y);read(r);//power,position,time
        int st=1;
        for(int i=1;i<=n;i++){
         if(A[i].first<=b){st=i;}
        }
        r+=y-A[st].first;
        bool t=1;
        while(r&&st<=n&&st>=1){
         if(t){
          if(st<n){
              r-=A[st+1].first-A[st].first;
              if(r){
              if(A[st+1].second<=b){b+=A[st+1].second;}
              else{t=0;}
              }
            }
         else if(st==n){break;}
         }
          if(!t){
          if(st>1){
              r-=A[st].first-A[st-1].first;
              if(r){
              if(A[st-1].second<=b){b+=A[st-1].second;}
              else{t=1;}
              }
            }
         if(st==1){break;}
        }
       }  write(b);putchar(' ');
        }putchar('\n');
       }
       return 0;
}
