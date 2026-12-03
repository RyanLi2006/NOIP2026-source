#include<bits/stdc++.h>
using namespace std;
const long long MOD=1e9+7;
const long long MAXN=5005;
long long dp[MAXN][MAXN],c,t,n,p,a[MAXN],ans,tmp[MAXN];
map<string,bool>vis;
long long fast(long long pos,long long x){
	long long b=1;
	while(x){
		if(x&1)b=b*pos%MOD;
		pos=pos*pos%MOD;
		x>>=1;
	}
	return b%MOD;
}
void dfs(long long ci,string s){
	if(ci>=2000)return;
	if(vis[s])return;
	vis[s]=1;
	long long sum=0;
	for(long long i=0;i<n;i++)sum+=s[i]-'0';
	ans+=fast(p,sum);
	ans%=MOD;
	string tmp=s;
	for(long long i=1;i<=n;i++){
		for(long long l=1;l<=i;l++){
			for(long long r=i;r<=n;r++){
				tmp=s;
				for(long long k=l;k<=r;k++){
					tmp[k-1]='0'+i;
				}
				dfs(ci+1,tmp);
			}
		}
	}
}
string now;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		now="";
		scanf("%lld%lld",&n,&p);
		for(long long i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			now+='0'+a[i];
		}
		if(p==1){
			memset(dp,0,sizeof(dp));
			if(a[1]==0)dp[1][0]=1;
			for(long long i=1;i<=n;i++)dp[1][i]=1; 
			for(long long i=2;i<=n;i++){
				for(long long j=1;j<=n;j++){
					for(long long k=1;k<=n;k++){
						if(j<i){
							if(k<=i-1)dp[i][j]=(dp[i][j]+dp[i-1][k])%MOD;
							else{
								if(a[i]==j&&a[i-1]==k)dp[i][j]=(dp[i][j]+dp[i-1][k])%MOD;
							}
						}else if(j==i)dp[i][j]=(dp[i][j]+dp[i-1][k])%MOD;
						else dp[i][j]=(dp[i][j]+dp[i-1][k])%MOD;
					}
					if(a[i-1]==0){
						if(j>=i)dp[i][j]=(dp[i][j]+dp[i-1][0])%MOD;
						else if(a[i]==j)dp[i][j]=(dp[i][j]+dp[i-1][0])%MOD;
					}
				}
				if(a[i]==0){
					for(long long j=0;j<i;j++)dp[i][0]=(dp[i][0]+dp[i-1][j])%MOD;
				}
			}
			ans=0;
			for(long long i=0;i<=n;i++){
				ans=(ans+dp[n][i])%MOD;
			}
			printf("%lld\n",ans);
			continue;
		}
		vis.clear();
		ans=0;
		dfs(1,now);
		printf("%lld\n",ans);
	}
	return 0;
}
