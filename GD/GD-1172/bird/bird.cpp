#include<bits/stdc++.h>
#define int long long
using namespace std;
const int Mod=1e9+7;
int cid;
int pw[5010];
int n,p,a[5010];
int x[5010],ans;
void dfs(int d){
	if(d>n){
		for(int i=1;i<=n;i++){
			if(x[i]!=a[i]&&(x[i]<x[i-1]||!x[i])){
				return;
			}
		}
		int S=0;
		for(int i=1;i<=n;i++){
			S+=x[i];
		}
		ans=(ans+pw[S])%Mod;
		return;
	}
	for(int i=0;i<=n;i++){
		x[d]=i;
		dfs(d+1);
	}
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	ans=0;
	pw[0]=1;
	for(int i=1;i<=n*n;i++){
		pw[i]=pw[i-1]*p%Mod;
	}
	dfs(1);
	cout<<ans<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int _;cin>>cid>>_;
	while(_--)solve();
	return 0;
}
