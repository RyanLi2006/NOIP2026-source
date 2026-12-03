#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5e3+5,mod=1e9+7;
int Cid,T,n,p,a[MAXN],b[MAXN],w[MAXN];
int dp[2][17*17][17],ans;
int ksm(int a,int b){
	int re=1;
	while(b){
		if(b&1)re=re*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return re;
}
unordered_map<int,bool>mp;
void dfs(int x){
	if(x>n){
		int Hash=0,sum=0;
		for(int i=1;i<=n;i++)
			Hash=Hash*1000000007+b[i],sum+=b[i];
		if(!mp.count(Hash)){
			ans+=ksm(p,sum);
			ans%=mod;
			mp[Hash]=1;
//			for(int i=1;i<=n;i++){
//				cout<<b[i]<<" ";
//			}
//			cout<<"\n";
		}
		return;
	}
	dfs(x+1);
	vector<int>bb(n+2);
	for(int i=1;i<=w[x];i++){
		for(int j=w[x];j<=n;j++){
			for(int k=i;k<=j;k++)bb[k]=b[k],b[k]=w[x];
			dfs(x+1);
			for(int k=i;k<=j;k++)b[k]=bb[k];
		}
	}
}
void sol(){
	scanf("%lld%lld",&n,&p);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	bool pdA=1;
	for(int i=1;i<=n;i++)pdA&=a[i]==i;
	if(pdA){
		memset(dp,0,sizeof(dp));
		dp[0][1][1]=1;
		for(int i=1;i<=n;i++){
			memset(dp[i&1],0,sizeof(dp[i&1]));
			for(int j=1;j<=n*n+1;j++)
				for(int k=1;k<=min(j,n);k++)
					for(int now=k;now+j<=n*n+1&&now<=n;now++)
						(dp[i&1][j+now][now]+=dp[!(i&1)][j][k])%=mod;
		}
		int ans=0;
		for(int i=1;i<=n*n+1;i++){
			for(int j=1;j<=n;j++)
				ans+=ksm(p,i-1)*dp[n&1][i][j]%mod,ans%=mod;
		} 
		printf("%lld\n",ans);
		return;
	}
	if(n<=6){
		int jc=1;
		for(int i=1;i<=n;i++)w[i]=i,jc=jc*i;
		ans=0,mp.clear();
		while(jc>0){
			jc--;
			for(int i=1;i<=n;i++)b[i]=a[i];
			dfs(1);
			next_permutation(w+1,w+1+n);
		}
		printf("%lld\n",ans);
	}
	else{
		int sum=0;
		for(int i=1;i<=n;i++)sum+=a[i];
		printf("%lld\n",ksm(p,sum));
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&Cid,&T);
	while(T--){
		sol();
	}
	return 0;
}
