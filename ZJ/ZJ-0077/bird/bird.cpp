#include<bits/stdc++.h>
#define N 5005
#define ll long long
using namespace std;
const int mod=1e9+7;
int c,T;
int n;
int s;
vector<int> p;
int ans=0;
map<vector<int>,bool> mp;
int pw[N*N];
void dfs(vector<int> p){
	if(mp[p]) return ;
	mp[p]=1;
	int o=0;bool f=1;
	for(int i=1;i<=n;i++) o+=p[i-1],f&=(p[i-1]!=0);
	
	(ans+=pw[o])%=mod;
	
	vector<int> b=p;
	for(int x=1;x<=n;x++){
		for(int l=1;l<=x;l++){
			for(int r=x;r<=n;r++){
				for(int k=l-1;k<=r-1;k++){
					p[k]=x;
				}
				dfs(p);
				p=b;
			}
		}
	}
}
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=1ll*res*a%mod;
		a=1ll*a*a%mod;
		b>>=1;
	}
	return res;
}
int f[N];
int op[N],is[N];
int len[N];
int cnt;
int dp[N];
int main(){
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
	cin.tie(0),cout.tie(0),ios::sync_with_stdio(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>s;
		pw[0]=1;
		for(int i=1;i<=n*n;i++){
			pw[i]=pw[i-1]*1ll*s%mod;
		}
		p.resize(n);
		for(int i=1;i<=n;i++){
			cin>>p[i-1];
		}
		if(c<=2){
			ans=0;
			dfs(p);
			cout<<ans<<'\n';
			p.clear();
			continue;
		}
		if(c<=9){
			f[1]=s;
			for(int i=2;i<=n;i++){
				int rr=0;
				for(int S=0;S+1<(1<<i);S++){
					op[0]=-1;
					cnt=0;
					for(int j=1;j<=i;j++){
						op[j]=S>>j-1&1;
						if(op[j]!=op[j-1] or op[j]==0){
							++cnt;
							len[cnt]=1;
							is[cnt]=op[j];
						}
						else{
							len[cnt]++;
						}
					}
					is[cnt+1]=-1;
					int res=1,k=0;
					for(int j=1;j<=cnt;j++){
						//cout<<is[j]<<' '<<len[j]<<'\n';
						if(is[j]==0){
							ll ans=0;
							for(int p=1;p<=n;p++) ans+=pw[p];
							if(is[j-1]==1)for(int p=k;p>=k-len[j-1]+1;p--) ans-=pw[p];
							ans-=pw[k+1];
							if(is[j+1]==1)for(int p=k+2;p<=2+k+len[j+1]-1;p++) ans-=pw[p];
							ans%=mod;
							res=1ll*res*ans%mod;
						}
						else{
							res=1ll*res*f[len[j]]%mod*pw[k*len[j]]%mod;
						}
						k+=len[j];
					}
					//cout<<"DDD"<<S<<' '<<res<<'\n';
					(rr+=res)%=mod;
				}
				ll ans=0;
				for(int p=1;p<=n;p++) ans+=pw[p];
				ans%=mod;
				//cout<<ans<<'\n';
				f[i]=(qpow(ans,n)-rr+mod)%mod;
			}
			dp[0]=1;
			for(int i=1;i<=n;i++){
				for(int j=i;j<=n;j++){
					(dp[j]+=dp[i-1]*1ll*f[j-i+1]%mod*pw[(i-1)*(j-i+1)]%mod)%=mod;
				}
				(dp[i]+=dp[i-1])%=mod;
			}
			cout<<dp[n]<<'\n';
		}
	}
	return 0;
}
/*
3 1
2 1
*/