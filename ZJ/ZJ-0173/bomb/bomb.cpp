#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define N 200005
int _,T,n,q,pre[20][N],suf[20][N],vis[N],lg[N],a[N],b[N],p[N],f[N],dp[N];
ll w[N];struct node{int l,r;}e[N];
const int inf = 1e9+7;
vector<int>g[N];
inline void Lian(){
	for(int i=1;i<=n;i++)w[i]=w[i-1]+a[i];
	for(int i=1;i<=n;i++)pre[0][i]=min(w[i],1LL*b[i]);
	for(int i=n;i>=1;i--)suf[0][i]=min(w[n]-w[i-1],1LL*b[i]);
	for(int i=1;i<=19;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			pre[i][j]=min(pre[i][j],pre[i-1][j]);
		}
	}
}
inline bool check(int x){
	return false;
}
inline void AB(){
	int l=0,r=inf;
	while(l<r){
		int mid=(l+r+1)>>1;
		if(check(mid))l=mid;
		else r=mid-1;
	}
	cout<<l<<'\n';
}
inline void solve(){
	cin>>n>>q;for(int i=1;i<=n;i++)cin>>a[i]>>b[i],g[i].clear();
	for(int i=1;i<n;i++){cin>>e[i].l>>e[i].r;g[e[i].l].push_back(e[i].r);g[e[i].r].push_back(e[i].l);}
	if(_==15 || _==16){Lian();return;}
	if(_==17 || _==18){AB();return;}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	for(int i=2;i<=200000;i++)lg[i]=lg[i/2]+1;
	cin>>_>>T;while(T--)solve();
	return 0;
}