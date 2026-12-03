//
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5005,mod=1e9+7;

int a[MAXN];
vector<vector<int> > st;
bool vis[100000];
int dp[MAXN][MAXN];

int qpow(int a,int b){
	int res=1;
	while (b>0){
		if (b&1) res=(res*a)%mod;
		a%=mod;
		a*=a;
		a%=mod;
		b>>=1;
	}
	return res;
}

void dfs(vector<int> v){
	int tmp=0,mul=1;
	for (int i=0;i<v.size();i++){
		tmp+=v[i]*mul;
		mul*=6;
	}
	if (vis[tmp]) return;
	vis[tmp]=1;
	st.push_back(v);
	for (int i=0;i<v.size();i++)
		for (int k=i;k<v.size();k++)
			for (int j=k;j<v.size();j++){
				vector<int> nex;
				for (int z=0;z<v.size();z++)
					if (z<i or z>j) nex.push_back(v[z]);
					else nex.push_back(k+1);
				dfs(nex);
			}
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int _,t;
	scanf("%lld %lld",&_,&t);
	while (t--){
		memset(vis,0,sizeof(vis));
		memset(dp,0,sizeof(dp));
		int n,p;
		scanf("%lld %lld",&n,&p);
		for (int i=1;i<=n;i++) scanf("%lld",&a[i]);
		if (_<=2){
			st.clear();
			vector<int> v;
			for (int i=1;i<=n;i++) v.push_back(a[i]);
			dfs(v);
			int ans=0;
			for (vector<int> tmp:st){
				int sum=0;
				for (int i:tmp) sum+=i;
				ans+=qpow(p,sum);
				ans%=mod;
			}
			printf("%lld\n",ans);
		}
		else{
			for (int len=1;len<=n;len++)
				for (int i=1;i+len-1<=n;i++){
					int j=i+len-1;
					if (len==1)
						dp[i][j]=qpow(p,a[i]);
					for (int k=i;k<j;k++)
						dp[i][j]=(dp[i][j]+(dp[i][k]*dp[k+1][j]%mod))%mod;
					for (int k=i;k<=j;k++)
						dp[i][j]=(dp[i][j]+qpow(qpow(p,k),j-i+1))%mod;
				}
			printf("%lld\n",dp[1][n]);
		}
	}

	return 0;
}

