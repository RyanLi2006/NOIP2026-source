#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+10;
struct node{
	int q,h;
};
int n,q,d,f,p[N],maxx=LLONG_MIN,minn=LLONG_MAX,b,y,r;
map<int,int> a,vis;
map<int,node> g;
void solve(){
	if(y>maxx) return ;
	while(r>=0){
		if(d==0){
			while(1){
				if(y>=maxx) return ;
				int e=g[y].q;
				r-=abs(e-y);
				y=e;
				if(r<0) return ;
				if(vis[e]==0){
					break;
				}
			}
		}
		if(d==1){
			while(1){
				if(y<=minn) {
					return ;
				}
				int e=g[y].h;
				r-=abs(y-e);
				y=e;
				if(r<0){
					return ;
				} 
				if(vis[e]==0){
					break;
				} 
			}
		}
		if(b>=a[y]){
			f=0;
			b+=a[y];
			vis[y]=1;
			if(d==0&&y==maxx) return ;
			if(d==1&&y==minn) return ;
		}
		else{
			if(f) return ;
			f=1;
			d=1-d;
			if(d==0&&y==maxx) return ;
			if(d==1&&y==minn) return ;
		}
		if(r<=0) return ;
	}
	return ;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		maxx=LLONG_MIN;
		minn=LLONG_MAX;
		g.clear();
		a.clear();
		d=0;
		f=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>p[i];
		for(int i=1;i<=n;i++){
			int x;
			cin>>x;
			minn=min(minn,x);
			maxx=max(maxx,x);
			a[x]=p[i];
		}
		int now=0;
		for(int i=maxx;i>=minn-1;i--){
			g[i].q=now;
			if(a[i]!=0) now=i;
		}
		now=0;
		for(int i=minn-1;i<=maxx;i++){
			g[i].h=now;
			if(a[i]!=0) now=i;
		}
		while(q--){
			f=0;
			vis.clear();
			d=0;
			cin>>b>>y>>r;
			if(y<minn) y=minn-1;
			solve();
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
