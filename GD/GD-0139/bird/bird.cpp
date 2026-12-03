#include<bits/stdc++.h>
#define int long long
#define rep(i,s,t) for(int i=s;i<=t;i++)
#define rep1(i,s,t) for(int i=s;i<t;i++)
#define frep(i,s,t) for(int i=s;i>=t;i--)
#define set(ai,k) memset(ai,k,sizeof(ai))
#define pb push_back
using namespace std;
const int N=5005,M=1e7+5,mod=1e9+7;
int c,t,n,p,ai[N],bi[N],ans;
bool vis[M];
int md(int x){return x%mod;}
int ksm(int x,int y){
	int cnt=1;
	while(y){
		if(y&1)cnt=md(cnt*x);
		x=md(x*x);
		y>>=1;
	}
	return cnt;
}
int gt(){
	int cnt=0;
	rep(i,1,n)cnt*=10,cnt+=bi[i];
	return cnt;
}
void dfs(){
//	cout<<"hi"<<endl;
//	rep(i,1,n)cout<<bi[i]<<" ";
//	cout<<endl;
//	cout<<gt()<<' '<<vis[gt()]<<endl;
	if(vis[gt()])return;
	vis[gt()]=1;
	int sm=0;
//	cout<<"hi"<<endl;
	rep(i,1,n)sm+=bi[i];//,cout<<bi[i]<<" ";cout<<endl;
	ans=md(ans+ksm(p,sm));
	int ci[7];
	rep(i,1,n)ci[i]=bi[i];
	rep(i,1,n)rep(l,1,i)rep(r,i,n){
		rep(o,l,r)bi[o]=i;
		dfs();
		rep(o,l,r)bi[o]=ci[o];
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie();cout.tie();
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		set(vis,0);
		cin>>n>>p;
		rep(i,1,n)cin>>ai[i];
		if(n<=6){
			rep(i,1,n)bi[i]=ai[i];
			dfs();
			cout<<ans<<endl;
			continue;
		}
		
	}
}
