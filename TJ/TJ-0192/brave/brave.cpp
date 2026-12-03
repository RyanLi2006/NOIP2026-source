#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500005],wz[500005],b,y,tim,fx,used,l,r,need[500005],sum[500005],sumt[500005];
bool vis[500005];
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>wz[i];
	while(q--){
		memset(vis,0,sizeof(vis));
		fx=1;
		l=r=used=0;
		cin>>b>>y>>tim;
		int to=upper_bound(wz+1,wz+n+1,y)-wz;
		used+=abs(wz[to]-y);
		y=wz[to];
		while(used<=tim){
			if(b>=a[to]){
				b+=a[to];
				if(fx==1){
					r=to;
					if(!l)l=to;
					to++;
				}else{
					l=to;
					if(!r)r=to;
					to--;
				}
			}else{
				if(vis[to]==1)break;
				fx=-fx;
				vis[to]=1;
				if(fx==1){
					if(r)to=r+1;
					else to++;
				}else{
					if(l)to=l-1;
					else to--;
				}
			}
			if(to<1||to>n||(l==1&&r==n))break;
			used+=abs(wz[to]-y);
			y=wz[to];
		}
		cout<<b<<" ";
	}
	cout<<'\n';
	return;
}
signed main(){
	std::ios::sync_with_stdio(false);
	std::cin.tie(0);
	std::cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}

