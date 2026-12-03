#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,n,m) for(int i=n;i<=m;i++)
#define per(i,n,m) for(int i=n;i>=m;i--)
const int N=5e3+10,mod=1e9+7;
int c,t,n,p,a[N],dp[N],sz[N],pref[N],prev[N],ans,box[N],mark[N];
int quickpower(int a,int b){
	int ans=1;
	while(b){
		if(b%2)ans=ans*a%mod;
		a=a*a%mod;
		b/=2;
	}
	return ans;
}
//1 Ìýµ½2 2Ìýµ½1 
bool check(){
	if(n==2&&box[2]==1&&box[1]==2)return 0;
	rep(i,1,n){
		rep(j,i+1,n){
			if(box[i]==box[j]){
				rep(k,i,j){
					if(box[k]<i||box[k]>j)return 0;
				}
				break;
			}
			if(box[i]!=i)rep(k,1,i-1){
				if(box[k]>=i)return 0;
			}
			if(box[i]!=i)rep(k,j+1,n){
				if(box[k]<i)return 0;
			}
		}
	}
	return 1;
}
void dfs(int now){
	if(now==n+1){
		int sum=0,re=1;
		if(!check()){
			return;
		}
		rep(i,1,n){
			re=re*quickpower(p,box[i])%mod;
		//	cout<<box[i]<<' ';
		}
	//	cout<<'\n';
		ans=(ans+re)%mod;
		return;
	}
	rep(i,min((int)1,a[now]),n){
		box[now]=i;
		dfs(now+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		memset(mark,0,sizeof mark);
		rep(i,1,n)cin>>a[i],box[i]=1;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}

