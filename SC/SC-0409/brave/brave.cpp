#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+9;
struct gw{
	int a,x,f;
}g[N];
int c,t;
int n,q;
int pos,dx;
bool vis[N];
bool px(gw x,gw y){
	if ((!x.f)||(!y.f)) return x.f>y.f;
	if (dx==0){
		return x.x-pos<y.x-pos;
	}
	else{
		return pos-x.x<pos-y.x;
	}
}
void work(int b,int ti){
	sort(g+1,g+1+n,px);
	int nx=g[1].x;
	if (ti-abs(pos-nx)<0){
		cout<<b<<" "; 
		return;
	}
	else if (g[nx].f==0){
		cout<<b<<" ";
		return;
	}
	else{
		ti-=abs(pos-nx);
		if (vis[nx]){
			cout<<b<<" ";
			return;
		}
		pos=nx;
		vis[nx]=1;
		if (b>=g[nx].a){
			g[nx].f=0;
			work(b+g[nx].a,ti);
		}
		else{
			work(b,ti);
			if(dx==0) dx=1;
			else dx=0;
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(vis,0,sizeof vis);
		cin>>n>>q;
		for (int i=1;i<=n;i++){
			cin>>g[i].a;
			g[i].f=1;
		}
		for (int i=1;i<=n;i++){
			cin>>g[i].x;
		}
		while(q--){
			int b,r;
			cin>>b>>pos>>r;
			dx=0;
			for (int i=1;i<=n;i++){
				g[i].f=1;
			}
			work(b,r);
		}
		cout<<"\n";
	}

	return 0;
}

