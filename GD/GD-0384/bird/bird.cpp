#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5010,MOD=1e9+7;
int c,t,n,p,a[N],dp[N][N];
struct node{
	int arr[N];
}alr[N];
int idx,ans;
int qpow(int a,int b){
	int ret=1;
	while(b){
		if(b&1) ret=ret*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return ret;
}
void dfs(int step){
	int flag=1;
	for(int i=1;i<=idx;i++){
		int cnt=0;
		for(int j=1;j<=n;j++){
			if(alr[i].arr[j]==a[j]) cnt++;
			else break;
		}
		if(cnt==n){
			flag=0;
			break;
		}
	}
	if(flag){
		idx++;
		int sum=0;
		for(int i=1;i<=n;i++) alr[idx].arr[i]=a[i],(sum+=a[i])%=MOD;
		(ans+=qpow(p,sum))%=MOD;
	}
	if(step==n+1) return;
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=i;k<=j;k++){
				vector<int> vec;
				for(int l=i;l<=j;l++) vec.push_back(a[l]),a[l]=k;
				dfs(step+1);
				for(int l=i;l<=j;l++) a[l]=vec[l-i];
			}
		}
	}
}
void solve(){
	dp[0][0]=1;
	for(int i=1;i<=n;i++){
		for(int k=0;k<i;k++){
			(dp[i][0]+=dp[i-1][k])%=MOD;
		}
		for(int j=1;j<=n;j++){
			for(int k=0;k<=j;k++){
				(dp[i][j]+=dp[i-1][k]*qpow(p,j)%MOD)%=MOD;
			}
		}
	}
	for(int j=0;j<=n;j++) (ans+=dp[n][j])%=MOD;
	for(int i=0;i<=n;i++){
		for(int j=0;j<=n;j++) dp[i][j]=0;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		int flag=1,flag2=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=i) flag=0;
			if(a[i]!=0) flag2=0;
		}
		if(flag){
			dp[0][0]=1;
			for(int i=1;i<=n;i++){
				for(int j=1;j<=n;j++){
					for(int k=0;k<=j;k++){
						(dp[i][j]+=dp[i-1][k]*qpow(p,j)%MOD)%=MOD;
					}
				}
			}
			for(int j=1;j<=n;j++) (ans+=dp[n][j])%=MOD;
			for(int i=0;i<=n;i++){
				for(int j=0;j<=n;j++) dp[i][j]=0;
			}
		}
		else if(flag2){
			solve();
		}
		else dfs(1);
		cout<<ans<<endl;
		idx=ans=0;
	}
	return 0;
}

