#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf=1e18;
const int N=2e5+5;
int c,n,q,w,r;
ll a[N],b[N],f1[N],f2[N],g1[N],g2[N];
vector<int>g[N];
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
	for(int i=1;i<=n;i++)g[i].clear();
	for(int i=1,u,v;i<n;i++){
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	for(int i=0;i<=n+1;i++)g1[i]=g2[i]=0;
	for(int i=0;i<=n+1;i++)f1[i]=f2[i]=0;
	if(c<=20){
		for(int i=1;i<=n;i++)g1[i]=min(g1[i-1]+a[i],b[i]);
		for(int i=n;i>=1;i--)g2[i]=min(g2[i+1]+a[i],b[i]);
		for(int i=1,pos=1;i<=n;i++){
			ll tmp1=a[i],tmp2=a[i];
			int j=i-1;
			while(j>pos)tmp1=max(tmp1,min(tmp2+a[j],b[j])),j--;
			f1[i]=max(f1[pos],tmp1);
			f1[i]=max(f1[i],min(g1[pos]+tmp2,b[pos]));
			if(f1[i]>g1[i])f1[i]=g1[i],pos=i;
		}
		for(int i=n,pos=n;i>=1;i--){
			ll tmp1=a[i],tmp2=a[i];
			int j=i+1;
			while(j<pos)tmp1=max(tmp1,min(tmp2+a[j],b[j])),j++;
			f2[i]=max(f2[pos],tmp1);
			f2[i]=max(f2[i],min(g2[pos]+tmp2,b[pos]));
			if(f2[i]>g2[i])f2[i]=g2[i],pos=i;
		}
//		for(int i=1;i<=n;i++)cout<<f1[i]<<" "<<f2[i]<<'\n';
		while(q--){
			cin>>w>>r;
			if(w+1>=n){
				cout<<"0 ";
				continue;
			}
			ll ans=inf;
			for(int i=1;i<n-w-1;i++)ans=min(ans,max(f1[i],f2[i+w+2]));
			ans=min(ans,f2[w+2]);
			ans=min(ans,f1[n-w-1]);
			cout<<ans<<' ';
		}
		cout<<'\n';
		return ;
	}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int t;cin>>c>>t;
	while(t--)solve();
	return 0;
}
/*
15 1
3 3
3 4
5 7
2 4
1 2
2 3
0 0
1 0
2 0
*/