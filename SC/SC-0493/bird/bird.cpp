#include<bits/stdc++.h>
#define int long long
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,l,r) for(int i=l;i>=r;i--)
#define pb push_back
#define ull unsigned long long
using namespace std;
const int N=5e3+5;
const int mod=1e9+7;
int tid,t;
int n,p;
int ans;
int a[N];
int s[N];
int l[N];
int r[N];
int ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
void dfs(int x){
	if(x==n+1){
		rep(i,1,n){
			l[i]=0;
		}
		int cnt=0;
		int c=0;
		rep(i,1,n){
			if(!l[s[i]])cnt++;
			l[s[i]]=1;
			if(s[i]==i)c++;
		}
		if(c!=cnt)return ;
		int sum=0;
		rep(i,1,n)sum+=s[i];
		ans=(ans+ksm(p,sum))%mod;
		return ;
	}
	rep(i,1,n){
		s[x]=i;
		dfs(x+1);
		s[x]=0;
	}
	return ;
}
void solve(){
	cin>>n>>p;
	rep(i,1,n)cin>>a[i];
	ans=0;
	dfs(1);
	cout<<ans<<"\n";
	return ;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>tid>>t;
	while(t--)solve(); 
	return 0;
}
