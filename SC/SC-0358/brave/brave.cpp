#include<iostream>
#include<algorithm>
#include<map>
#include<cstring>
#define MAXN 500005
#define ll long long
using namespace std;

int c,t,n,q;
int a[MAXN],x[MAXN],b[MAXN],y[MAXN],cnt;
int power,pos,tmp;
ll r[MAXN];
bool face;
map<int,int> rx;

int nn,dis[MAXN],g[MAXN];

int dbgcnt;
void dbg(){cout<<"DBG POINT "<<++dbgcnt<<"\n";}

int main(){
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
  cin.tie(nullptr)->sync_with_stdio(0);

  cin>>c>>t;

  while(t--){
    cin>>n>>q,face=1;
    for(int i=1;i<=n;++i) cin>>a[i];
    for(int i=1;i<=n;++i) cin>>x[i],rx[x[i]]=i;
    for(int i=1;i<=q;++i) cin>>b[i]>>y[i]>>r[i];
    
    tmp=n;
    memcpy(g,x,sizeof x);
    for(int i=1;i<=q;++i) g[++tmp]=y[i];
    sort(g+1,g+tmp+1);
    nn=unique(g+1,g+tmp+1)-g-1;
    for(int i=1;i<=nn;++i)
      x[rx[g[i]]]=i,dis[i]=(i+1<=nn?(g[i+1]-g[i]):1);
    dis[0]=1;
   
    /*
    cout<<"Now g[]: ";
    for(int i=1;i<=nn;++i) cout<<g[i]<<' '; cout<<"\nNow dis[]: ";
    for(int i=1;i<=nn;++i) cout<<dis[i]<<' ';
    cout<<'\n';
    */  
  
    for(int i=1;i<=q;++i){
      power=b[i],pos=lower_bound(g+1,g+nn+1,y[i])-g,cnt=0,face=1;
      //cout<<"\nchallenge: "<<i<<" | power: "<<power<<" | pos: "<<g[pos]<<" | time limit: "<<r[i]<<"\n";
      for(ll j=1;j<=r[i];j+=(face?dis[pos]:dis[pos-1])){
        pos+=(face?1:-1);
        if(dis[pos-1]+j-1>r[i]) break;
        if(pos>nn||pos<1) break;
        if(rx[g[pos]]){
          if(power>=a[rx[g[pos]]]) power+=a[rx[g[pos]]],rx[g[pos]]=0;
          else face=!face,++cnt;
        }
        //cout<<"\n   time: "<<j<<" | power: "<<power<<" | pos: "<<g[pos]<<"\n";
        if(cnt>=2) break;
      }
      cout<<power<<' ';
    }
    cout<<'\n';
  }
  return 0;
}