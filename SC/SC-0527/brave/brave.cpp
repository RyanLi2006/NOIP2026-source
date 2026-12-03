#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,n,q,ans,biaoji;
const int N=500005;
int a[N];
int x[N];
int vis[N];
int tim[N];
int attk[N];
int sum[N];
void dfs(int at,int l,int rtt,int tu,int t,int biao){
	if(t>=2) return;
	if(tu==1){
		int tl=l+1;
		int rttt=rtt-(x[tl]-x[l]);
		if(tl>n||rttt<0) return;
		if(vis[tl]!=biao){
			if(at>=a[tl]){
				ans+=a[tl];
				vis[tl]=biao;
				dfs(at+a[tl],tl,rttt,1,0,biao);
			}
			else dfs(at,tl,rttt,0,t+1,biao);
		}
		else dfs(at,tl,rttt,1,t,biao);
	}
	else{
		int tl=l-1;
		int rttt=rtt-(x[l]-x[tl]);
		if(tl<=0||rttt<0) return;
		if(vis[tl]!=biao){
			if(at>=a[tl]){
				ans+=a[tl];
				vis[tl]=biao;
				dfs(at+a[tl],tl,rttt,0,0,biao);
			}
			else dfs(at,tl,rttt,1,t+1,biao);	
		}
		else dfs(at,tl,rttt,0,t,biao);
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	if(15<=c&&c<=17){
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)
				cin>>a[i];
			for(int i=1;i<=n;i++)
				cin>>x[i];
			for(int i=1;i<=n;i++){
				attk[i]=max(attk[i-1],a[i]-sum[i-1]);
				sum[i]=sum[i-1]+a[i];
				tim[i]=x[i]-x[1];
			}
			for(int i=1;i<=q;i++){
				int b,y,r;
				cin>>b>>y>>r;
				r-=x[1]-y;
				if(r<0){
					cout<<b<<' ';
					continue;
				}
				y=x[1];
				int ls=upper_bound(attk+1,attk+n+1,b)-attk-1;
				int ls2=upper_bound(tim+1,tim+n+1,r)-tim-1;
				ls=min(ls,ls2);
				cout<<sum[ls]+b<<' ';
			}
			cout<<'\n';
		}
		return 0;
	}
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int i=1;i<=q;i++){
			biaoji++;
			int b,y,r;
			cin>>b>>y>>r;
			ans=b;
			int ls=lower_bound(x+1,x+n+1,y)-x;
			if(ls>n){
				cout<<b<<' ';
				continue;
			}
			r-=x[ls]-y;
			if(r<0){
				cout<<b<<' ';
				continue;
			}
			if(b>=a[ls]){
				ans+=a[ls];
				vis[ls]=biaoji;
				dfs(b+a[ls],ls,r,1,0,biaoji);
			}
			else
				dfs(b,ls,r,0,1,biaoji);
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
