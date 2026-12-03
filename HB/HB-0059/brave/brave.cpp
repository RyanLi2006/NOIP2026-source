#include <bits/stdc++.h>
#define lol long long
using namespace std;
const lol inf=2e16;
int c,T;
int N,Q;
lol a[500050],x[500050];//monsters' atk&pos
lol dif[500050];
lol dis[500050];
lol premax[500050];
lol sum[500050];
lol L,R,atk,lim;//braver's moving range ,atk ,time limit
int lid,rid;//monster's id 
bool beatL,beatR;
lol t;//time used
bool fac;//facing

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
  cin>>c>>T;
  if(c<=9){
    while(T--){
      cin>>N>>Q;
      for(int i=1;i<=N;i++){cin>>a[i];}
      for(int i=1;i<=N;i++){cin>>x[i];}
      x[0]=-inf;x[N+1]=inf;
      while(Q--){
        lol y;cin>>atk>>y>>lim;
        L=R=y;fac=1;t=0;
        rid=upper_bound(x,x+N+2,R)-x;
        lid=rid-1;
        beatL=beatR=false;
        while(t<=lim){
          if(atk<a[lid]&&atk<a[rid]){break;}
          if(fac){
            t+=x[rid]-R;R=x[rid];if(t>lim){break;}
            if(atk>=a[rid]){atk+=a[rid];rid++;beatR=true;}
            else{
              fac^=1;t+=R-L;beatR=false;
            }
          }else{
            t+=L-x[lid];L=x[lid];if(t>lim){break;}
            if(atk>=a[lid]){atk+=a[lid];lid--;beatL=true;}
            else{
              fac^=1;t+=R-L;beatL=false;
            }
          }

        }
        if(Q==0){cout<<atk<<'\n';}
        else cout<<atk<<' ';
      }//O(QN)
    //clear section
      for(int i=0;i<=N+1;i++){a[i]=x[i]=0;}
    }
  }
  else if(15<=c&&c<=17){
    while(T--){
      cin>>N>>Q;
      for(int i=1;i<=N;i++){cin>>a[i];}
      for(int i=1;i<=N;i++){cin>>x[i];}
      for(int i=1;i<=N;i++){premax[i]=a[i]-sum[i-1];sum[i]=sum[i-1]+a[i];premax[i]=max(premax[i-1],premax[i]);}
      for(int i=2;i<=N;i++){dis[i]=dis[i-1]+x[i]-x[i-1];}
      while(Q--){
        lol y;
        cin>>atk>>y>>lim;
        int p=upper_bound(premax+1,premax+1+N,atk)-premax-1;//the max dis if the time if unlimited
        if(x[1]-y<=lim){
          lol rm=lim-(x[1]-y);
          int p_=upper_bound(dis+1,dis+1+p,rm)-dis-1;
          atk+=sum[p_];
        }
        if(Q==0){cout<<atk<<'\n';}
        else cout<<atk<<' ';
      }
    }//O(QlogN)
    //clear section
    for(int i=0;i<=N+1;i++){dis[i]=dif[i]=premax[i]=sum[i]=a[i]=x[i]=0;}
  }
	return 0;
}
