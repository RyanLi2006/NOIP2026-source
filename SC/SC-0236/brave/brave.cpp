#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
int C,T;
int n,q;
ll a[N],x[N];
int pre[N],nxt[N];
struct node{
	ll b,y,r,id;
}qst[N];
bool vis[N];
inline void solve1(){
	for(int i=1;i<=q;i++){
		for(int i=1;i<=n;i++) vis[i]=0,pre[i]=i-1,nxt[i]=i+1;
		ll b,y,r;b=qst[i].b,y=qst[i].y,r=qst[i].r;int arr=1;
		int p=lower_bound(x+1,x+n+1,y)-x,las=p-1;
		r-=(x[p]-y);
		if(r<0) {
			cout<<b<<' ';continue;
		}
		while(r>=0){
			if(b>=a[p]){
				int pr=pre[p],nx=nxt[p];
				nxt[pr]=nx;pre[nx]=pr;
				b+=a[p];
			}
			else{
				if(a[las]>b){
					cout<<b<<' ';
					break;
				}
				las=p;arr^=1;
			} 
			int np=0;
			if(arr) np=nxt[p];
			else np=pre[p];
			if(llabs(x[p]-x[np])>r){
				cout<<b<<' ';
				break;
			}
			r-=llabs(x[p]-x[np]);
			p=np;
		}
	}
	cout<<'\n';
}
ll sum[N];
void solvec(){
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		a[i]=a[i]-sum[i-1];
	}
	for(int i=1;i<=n;i++){
		a[i]=max(a[i],a[i-1]);
	}
	for(int i=1;i<=q;i++){
		ll b=qst[i].b,y=qst[i].y,r=qst[i].r;
		int e1=upper_bound(x+1,x+n+2,y+r)-x-1;
		int e2=upper_bound(a+1,a+n+1,b)-a;
		if(e1<e2) cout<<b+sum[e1]<<' '; 
		else cout<<b+sum[e2-1]<<' ';
	}
	cout<<'\n';
}
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	x[0]=-1e18,x[n+1]=1e18;
	bool tsc=1;
	for(int i=1;i<=q;i++){
		ll b,y,r;cin>>b>>y>>r;
		qst[i]={b,y,r,i};
		if(y>=x[1]) tsc=0;
	}
	if(n<=2000&&q<=2000){
		solve1();return ;
	}
	if(tsc){
		solvec();return ;
	}
	solve1();
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--) solve();
	return 0;
}