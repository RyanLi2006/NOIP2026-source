#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int c,t,n,q;
bool vis[N];
ll a[N],x[N];
int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
	  cin>>n>>q;
	  for(int i=1;i<=n;i++) cin>>a[i];
	  for(int i=1;i<=n;i++) cin>>x[i];
	  while(q--){
	    int y; ll b,r; cin>>b>>y>>r;
	    if(y>x[n]){
	      cout<<b<<" ";
	      continue;
	    }
	    int lf=1,rt=n,pos=0,st=1,lstl=0,lstr=0;
	    while(lf<=rt){
	      int mid=(lf+rt)>>1;
	      if(x[mid]>=y) pos=mid,rt--;
	      else lf++;
	    }
	    for(int i=1;i<=n;i++) vis[i]=false;
	    while(1){
	      bool vd=true;
	      while(pos>=1&&pos<=n){
	        r-=abs(x[pos]-y),y=x[pos];
	        if(r<0) break;
	        if(b>=a[pos]){
	          if(vis[pos]){
	            pos+=st;
	            continue;
	          }
	          vis[pos]=true,b+=a[pos],pos+=st;
	        }
	        else{
	          if(st==1){
	            if(pos==lstr) vd=false;
	            else lstr=pos;
	          }
	          if(st==-1){
	            if(pos==lstl) vd=false;
	            else lstl=pos;
	          }
	          st=(st==1)?-1:1,pos+=st;
	          break;
	        }
	      }
	      if(!vd||r<0||pos<1||pos>n) break;
	    }
	    cout<<b<<" ";
	  }
	  cout<<'\n';
	}
	return 0;
}