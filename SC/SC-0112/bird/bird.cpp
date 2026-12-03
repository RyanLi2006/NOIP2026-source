#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N=5e3+10,mod=1e9+7;
int c,t;
int n,p,a[N];
int dp[N];

int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) (res*=a)%=mod;
		(a*=a)%=mod,b>>=1;
	}return res;
}
int vis[1000000];

int get(){
	int x=0;
	for(int i=1;i<=n;i++)
		x=x*10+a[i];
	return x;
}

int get_sum(){
	int x=0;
	for(int i=1;i<=n;i++)
		x+=a[i];
	return x;
}

int ans=0;

void dfs(){
	int x=get();
	
	if(vis[x])return;
	vis[x]=1;
	(ans+=qpow(p,get_sum()))%=mod;
//	cout<<x<<'\n';
	for(int i=1;i<=n;i++){
		
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				vector<int> tmp(n+1);
				for(int j=1;j<=n;j++)
					tmp[j]=a[j];
				for(int j=l;j<=r;j++)
					a[j]=i;
				dfs();
				for(int j=1;j<=n;j++)
					a[j]=tmp[j];
			}
		}
		
	}
}

void subtask1(){
	for(int i=0;i<1000000;i++)
		vis[i]=0;
	dfs();
//	for(int i=1;i<1000000;i++)
//		if(vis[i]) cout<<i<<'\n';
	cout<<ans<<'\n';
	ans=0;
}

void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	if(c<=2) subtask1();
//	else if(c<=3) subtask2();
}

signed main(){
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	
	cin>>c>>t;
	while(t--)
		solve();
	
	return 0;
}