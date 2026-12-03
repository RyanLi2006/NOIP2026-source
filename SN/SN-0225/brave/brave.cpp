//SN-0225 tyz luoqiyuan
#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
int a[500005];
int p[500005];
int vis[500005];
int cnt[500005];
int ff[500005];
int tim;
void work(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>p[i];
	while(q--){
		tim++;
		int b,y,t;
		cin>>b>>y>>t;
		bool fg=1;
		int x=lower_bound(p+1,p+n+1,y)-p;
		if(p[x]-y>t||y>p[n]){
			cout<<b<<" ";
			continue;
		}
		t-=p[x]-y;
		if(b>=a[x]) b+=a[x],vis[x]=tim;
		else cnt[x]=0,fg=0;
		while(t>0){
			if(fg){
				x++;
				if(x>n) break;
				if(p[x]-p[x-1]>t) break;
				t-=p[x]-p[x-1];
				if(vis[x]==tim) continue;
				if(ff[x]!=tim) ff[x]=tim,cnt[x]=0;
				if(b>=a[x]) b+=a[x],vis[x]=tim;
				else cnt[x]++,fg=!fg;
				if(cnt[x]>=2) break;
			}
			else{
				x--;
				if(x<1) break;
				if(p[x+1]-p[x]>t) break;
				t-=p[x+1]-p[x];
				if(vis[x]==tim) continue;
				if(ff[x]!=tim) ff[x]=tim,cnt[x]=0;
				if(b>=a[x]) b+=a[x],vis[x]=tim;
				else cnt[x]++,fg=!fg;
				if(cnt[x]>=2) break;
			}
		}
		cout<<b<<" ";
	}
	cout<<'\n';
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--) work();
	return 0;
}
