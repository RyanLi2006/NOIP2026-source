#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5e3+5,P=1e9+7;
int c,Case,n,p,a[MAXN];
inline int Pow(int n,int m){
	if(m==0)return 1;
	int tmp=Pow(n,m/2);
	return tmp*tmp%P*(m&1?n:1)%P;
}
int ans;
int q[MAXN];
inline void dfs(int u){
	if(u>=n+1){
		int sum=0;
		for(int i=1;i<=n;i++){
			sum+=q[i];
			if(q[q[i]]==i)return;
		}
		ans=(ans+Pow(p,sum))%P;
		return;
	}
	for(int i=0;i<=n;i++){
		q[u]=i;
		dfs(u+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>Case;
	while(Case--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<'\n';
	}
}
