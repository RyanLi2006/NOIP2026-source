#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=2e5+10,inf=1e18+7;
int n,q,a[N],b[N],pre[N],suf[N],ans[N];
vector<int>g[N];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int cid,T;
	cin>>cid>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i],g[i].clear();
		for(int i=1;i<n;i++){
			int u,v;cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		
			pre[1]=min(a[1],b[1]);
			for(int i=2;i<=n;i++)pre[i]=pre[i-1]+min(b[i],a[i]+(pre[i-1]-pre[i-2]));
			suf[n]=min(a[n],b[n]);suf[n+1]=0;
			for(int i=n-1;i>=1;i--)suf[i]=suf[i+1]+min(b[i],a[i]+(suf[i+1]-suf[i+2]));
			for(int i=0;i<=n;i++)ans[i]=inf;
			
			ans[n]=min(ans[n],suf[1]);
			ans[n]=min(ans[n],pre[n]);
			for(int i=2;i<n;i++)ans[n]=min(ans[n],pre[i-1]+suf[i+1]+min(b[i],a[i]+(pre[i-1]-pre[i-2])+(suf[i+1]-suf[i+2])));
			
			ans[0]=0;
			int tl=0,tr=n+1;
			for(int i=1;i<=n;i++){
				if(pre[tl+1]-pre[tl]<suf[tr-1]-suf[tr])++tl;
				else --tr;
				ans[i]=pre[tl]+suf[tr];
			}
			int ctt=0;
			while(q--){
				int w,r;cin>>w>>r;
				int bt=max(0ll,n-w);
				if(bt==n)cout<<ans[n]<<" ";
				else if(bt==0)cout<<0<<" ";
				else{
					cout<<ans[bt]<<" ";
				}
			}
		cout<<"\n";
		
	}
	
	return 0;
}
