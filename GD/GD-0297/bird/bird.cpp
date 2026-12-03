#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int MaxN=5005,M=1e9+7;
int qpow(int x,int p){
	int res=1;
	while(p){
		if(p&1) res=res*x%M;
		x=x*x%M;
		p>>=1;
	}
	return res;
}
int n,a[MaxN],dp[505][250005],p,o[MaxN],r[MaxN],cnt,pp[MaxN],vis[MaxN];
map<vector<int>,int> m;
vector<int> v;
int C,T,ans;
void dfs(int x){
	if(x==n+1){
		v.clear();
		int c=1;
		for(int i=1;i<=n;i++){
			if(!vis[i]) v.push_back(a[i]);
			else{
				while(r[c]<i) c++;
				v.push_back(pp[c]);
			}
		}
		if(m[v]) return;
		m[v]=1;
	//	cout<<sum<<'\n';
		int sum=0;
		for(int i=0;i<v.size();i++) sum+=v[i]; 
//		cout<<'\n';
		ans+=qpow(p,sum);
		return;
	}
	for(int i=x;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=i;k<=j;k++) vis[k]=1;
			for(int k=i;k<=j;k++){
				cnt++;
				o[cnt]=i,r[cnt]=j,pp[cnt]=k;
				dfs(j+1);
				cnt--;
			}
			for(int k=i;k<=j;k++) vis[k]=0;
		}
	}
}
void solve(){
	cin>>n>>p;
	ans=0;
	for(int i=1;i<=n;i++) cin>>a[i];
	m.clear();
	dfs(1);
	cout<<ans<<'\n';
//	if(C==12||C==13||C==20||C==21){
//		
//	}
//	else if(C==15||C==16||C==22||C==23){
//		
//	}  
//	else{
//		dp[0][0]=1;
//		for(int i=1;i<=n;i++){
//			for(int j=0;j<i;j++){
//				for(int k=j-z[j];k<=maxn[j];k++){
//					for(int l=j+1;l<=i;l++) dp[i][k+(i-j)*l]+=dp[j][k];
//					maxn[i]=max(k+(i-j)*i,maxn[i]);
//				}
//			}
//			for(int k=i-1-z[i-1];k<=maxn[i-1];k++) dp[i][k+a[i]]+=dp[i-1][k],maxn[i]=max(maxn[i],k+a[i]);
//		}
//		int ans=0;
//		for(int k=n-z[n];k<=maxn[n];k++) (ans+=qpow(p,k)*dp[n][k]%M)%=M;
//		cout<<ans<<'\n';
//	}
	
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>C>>T;
	while(T--) solve();
	return 0;
}
