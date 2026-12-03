#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+5;
int c,t;
int n,p,a[N];
int ans[N],tans=0,cnt=0,lst[20];
int KSM(int x,int y){
	int ret=1,X=x;
	while(y){
		if(y&1) ret*=X;
		y=y>>1;
		X=X*X;
	}
	return ret;
}
void dfs(int d){
	if(d>n){
		cnt=0;
		memset(lst,0,sizeof(lst));
		ans[0]=-1;
		for(int i=1;i<=n;++i){
			if(ans[i]==0&&a[i]!=0) return ;
			if(i!=1&&i!=n&&ans[i-1]==ans[i+1]&&ans[i]!=ans[i+1]&&ans[i]!=i){
				return ;
			}
			if(ans[ans[i]]==0&&a[i]!=ans[i]) return ;
			for(int j=i+1;j<=n;++j){
				if(ans[j]==i&&ans[i]==j&&(ans[j]!=a[j]||ans[i]!=a[i])) return ;
			}
		}
//		for(int i=1;i<=n;++i){
//			cout<<ans[i]<<' ';
//		}
//		cout<<'\n';
		for(int i=1;i<=n;++i){
			cnt+=ans[i];
		}
		tans+=KSM(p,cnt);
	}else{
		for(int i=0;i<=n;++i){
			ans[d]=i;
			dfs(d+1);
			ans[d]=0;
		}
	}
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;++i){
		cin>>a[i];
	}
	if(c<3){
		tans=cnt=0;
		dfs(1);
		cout<<tans<<'\n';
	}
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
