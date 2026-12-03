#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

const int maxn=5005,W=1145,mod=1e9+7;

map<ll,int>mp;

int ans;
int sub,T;
int n,p,cnt;
int a[maxn],b[maxn],pr[maxn];

ll pw(int x,int y){
	ll ret=1;
	while(y){
		if(y&1)ret=ret*x%mod;
		x=x*x%mod;y>>=1;
	}
	return ret;
}
int us[maxn];

void chk(){
	ll cur=0,res=1;
	for(int i=1;i<=n;i++){
		res=res*pw(p,b[i])%mod;
		cur=(cur*W%mod+(b[i]+1))%mod;
	}
//	for(int i=1;i<=n;i++)cout<<b[i]<<' ';cout<<endl;
	if(mp.find(cur)!=mp.end())return ;
//	cout<<"chk"<<endl;
//	for(int i=1;i<=n;i++)cout<<b[i]<<' ';cout<<endl;
//	for(int i=1;i<=n;i++)cout<<pr[i]<<' ';cout<<endl;
	mp[cur]++;++cnt;
	ans+=res;
}
void dfs(int xx){
	int x=pr[xx];
	if(xx==n+1)return chk(),void();
	dfs(xx+1);
	for(int l=1;l<=x;l++){
		for(int r=x;r<=n;r++){
			int c[10];
			for(int i=l;i<=r;i++)c[i]=b[i],b[i]=x;
			dfs(xx+1);
			for(int i=l;i<=r;i++)b[i]=c[i];
		}
	}
}

void _(int x){
	if(x==n+1){
//		cout<<"PR"<<endl;
//		for(int i=1;i<=n;i++)cout<<pr[i]<<' ';cout<<endl;
		dfs(1);
		return ;
	}
	for(int i=1;i<=n;i++)if(!us[i]){
		us[i]=1;
		pr[x]=i;
		_(x+1);
		us[i]=0;
	}
}

inline void ad(int&x,int y){
	(x+=y)>=mod&&(x-=mod);
}inline void dl(int &x,int y){
	(x-=y)<0&&(x+=mod);
}

int dp[maxn][maxn],pp[maxn];

void slv1(){
	for(int i=0;i<=n;i++)dp[1][i]=1;
	for(int i=1;i<n;i++){
		ad(dp[i+1][0],dp[i][0]);
		dl(dp[i+1][1],dp[i][0]);
		ad(dp[i+1][i+1],dp[i][0]);
		for(int j=1;j<=i;j++){
			ad(dp[i+1][0],1ll*dp[i][j]*pp[j]%mod);
		}for(int j=i+1;j<=n;j++){
			ad(dp[i+1][i+1],1ll*dp[i][j]*pp[j]%mod);
		}
		for(int j=1;j<=n;j++)ad(dp[i+1][j],dp[i+1][j-1]),cout<<dp[i+1][j]<<' ';cout<<endl;
	}
//	cout<<dp[n][0]<<endl; 
	int ans=0;
//	cout<<"YES"<<endl;
	for(int i=0;i<=n;i++)ad(ans,1ll*dp[n][i]*pp[i]%mod);
	cout<<ans<<endl;
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>sub>>T;
	while(T--){
		cin>>n>>p;mp.clear();
		pp[0]=1;
		for(int i=1;i<=n;i++)pp[i]=1ll*pp[i-1]*p%mod;
		bool fl1=1;
		cnt=ans=0;
		for(int i=1;i<=n;i++)cin>>a[i],b[i]=a[i];
		for(int i=1;i<=n;i++){
			if(a[i])fl1=0;
		}
//		_(1);cout<<ans<<endl;continue;
		if(fl1){
			slv1();
		}else {
			_(1);cout<<ans<<endl;
		}
	}
}
/*
0 1
2 2
0 0
*/
