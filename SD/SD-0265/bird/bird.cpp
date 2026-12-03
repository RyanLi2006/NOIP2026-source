#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=3e2+7,mod=1e9+7;
int c,t,n,p,ans=0;
vector<int> a(N);
vector<int> q(N);
set<vector<int> > vis;
int qpow(int x,int y){
	int res=1,tt=x;
	while(y){
		if(y%2)res*=tt,res%=mod;
		tt*=tt,tt%=mod;
		y/=2;
	} 
	return (res%mod);
}
void qry(){
	int sum=0;
	for(int i=1;i<=n;i++)sum+=q[i];
	ans+=qpow(p,sum);
	ans%=mod;
}
void solve();
void wokmjeu(int l,int x,int r){
	bool flag=true;
	vector<int> lst(N);
	for(int i=1;i<=n;i++)lst[i]=q[i];
	for(int i=l;i<=r;i++)q[i]=x;
	if(vis.count(q))flag=false;
	if(flag){
		vis.insert(q);
		qry();
		solve();
	}
	for(int i=1;i<=n;i++)q[i]=lst[i];
}
void solve(){
	for(int l=1;l<=n;l++){
		for(int x=l;x<=n;x++){
			for(int r=x;r<=n;r++){
				wokmjeu(l,x,r);
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0,vis.clear();
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)q[i]=a[i];
		qry();
		vis.insert(q);
		solve();
		cout<<ans<<'\n';
	}
	return 0;
}
