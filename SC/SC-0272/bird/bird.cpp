#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef long long ll;
typedef pair<int,int> PII;
typedef array<int,3> ar;
const int N=5e5+5,M=1e9+7;
int c,_,n,p,a[N],ans,b[N];
int qm(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%M;
		a=a*a%M;
		b>>=1;
	}
	return res;
}
void dfs(int u,int la){
	if(u==n+1){
		int su=0;
		for(int i=1;i<=n;i++){
			//cout<<b[i]<<' ';
			su+=b[i];
		} 
		ans+=qm(p,su);
		ans%=M;
		return ;
	}
	dfs(u+1,la);
	for(int i=la;i<=n;i++){
		for(int j=la;j<i;j++) b[j]=a[j];
		for(int j=i;j<=n;j++){
			b[j]=u;
			dfs(u+1,j);
		}
	}
}
int dp[5005][5005];
set<vector<int>> se;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>_;
	while(_--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=a[i];
		}
		dfs(1,1);
		cout<<ans<<'\n';
	}
	return 0;
}