//蒋沐辰
//SN-0200
//西安市铁一中学
#include<bits/stdc++.h>
#define int long long
#define O1145 ios::sync_with_stdio(false);
#define O1919 cin.tie(0),cout.tie(0);
#define endl "\n"
using namespace std;
const int N=5e3+5;
const int mod=1e9+7;
int C,T,n,p,a[N];
int pw(int x,int y){if(y==0)return 1;if(y%2==1)return x*pw(x,y-1)%mod;int hh=pw(x,y/2);return hh*hh%mod;}
bool op[1000005];
int cnt[N];
void dfs(int id){
	int num=0,sum=0;
	for(int i=1;i<=n;i++)num=num*10+a[i],sum+=a[i];
	if(op[num])return ;
	op[num]=true;cnt[sum]++;
//	return ;
	int b[10];
	for(int i=1;i<=n;i++)b[i]=a[i];
	for(int g=1;g<=n;g++)
	for(int l=1;l<=g;l++){
		for(int r=g;r<=n;r++){
			for(int i=l;i<=r;i++)a[i]=g;
			dfs(id+1);
			for(int i=1;i<=n;i++)a[i]=b[i];
		}
	}
}
int ans=0;
//int dp[20][20][400];
signed main(){
	O1145 O1919
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n<=6){
			memset(op,0,sizeof(op));memset(cnt,0,sizeof(cnt));
			dfs(1);
			ans=0;
			for(int i=0;i<=n*6;i++)ans+=cnt[i]*pw(p,i)%mod,ans%=mod;
			cout<<ans<<endl;
			continue;
		}
//		memset(dp,0,sizeof(dp));
//		dp[0][0][0]=1;
//		for(int i=1;i<=n;i++){
//			for(int j=){
//				
//			}	
//		}
	}
	return 0;
}

