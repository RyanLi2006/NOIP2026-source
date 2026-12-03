#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=500005;
ll c,T,n,q,M,MM,a[500005];
map<int,int>aa,x;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
   cin>>c>>T;
   while(T--){
      cin>>n>>q;
      for(int i=-500005;i<=500005;i++){
        x[i]=0;
        aa[i]=0;
      }
      for(int i=1;i<=n;i++) cin>>a[i];
      for(int i=1;i<=n;i++){
          int xx;
          cin>>xx;
          x[xx]=i;
          if(i==n) M=xx;
          if(i==1) MM=xx;
      }
      for(int i=MM;i<=M;i++){
          aa[i]=a[x[i]];
      }
      /*for(int i=1;i<=M;i++){
        if(x[i]!=0) pre[i]=pre[i-1]+a[x[i]];
      }*/
      for(int i=1;i<=q;i++){
          ll b,y,r,cx=1;
          cin>>b>>y>>r;
          ll lp,rp;
          lp=y;rp=y;
          ll ans=0;
          while(r!=0){
            //cout<<1<<endl;
            if(cx==1){
                int f=0;
                for(int j=y;j<=min(y+r,M);j++){
                    if(j<=rp) continue;
                    else rp++;
                    if(aa[j]>b){
                       cx=-cx;
                       r=y+r-j;
                       y=j;
                       f=1;
                       break;
                    }
                    else b+=aa[j];
                 }
                 if(f==0){
                    r=0;
                 }
            }
            else if(cx==-1){
                ll u=0;
                bool f=0;
                for(int j=y;j>=max(MM,y-r);j--){
                    if(j>=lp) continue;
                    else lp--;
                    if(aa[j]>b){
                        cx=-cx;
                        r=r-y+j;
                        y=j;
                        f=1;
                        break;
                    }
                    else b+=aa[j];
                }
                if(f==0){
                    r=0;
                }
            }
          }
          cout<<b<<" ";
      }
      cout<<endl;
   }
   return 0;
}
