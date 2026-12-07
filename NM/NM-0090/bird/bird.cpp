#include<bits/stdc++.h>
using namespace std;
#define int long long
int b[5010];
int n,c,t,f,p,cnt,ans,e;
const int N=1e9+7;
void dfs(int a){
	if(a==n+1){
		for(int i=1;i<=n;i++){
			cnt+=b[i];
		}
		ans%=N;
		ans+=pow(p,cnt);
		ans%=N;
		cnt=0;
		return;
	}
	for(int i=0;i<=n;i++){
		b[a]=i;
		dfs(a+1);
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
freopen("bird.in","r",stdin);
freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=0;i<n;i++)cin>>e;
		ans=cnt=0;
		dfs(1);
		cout<<ans<<'\n';
	}




	return 0;
}
