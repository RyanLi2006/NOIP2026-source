#include<bits/stdc++.h>
#define N 505
#define ll long long
using namespace std;
const ll mod=1e9+7;
map<vector<int>,int>ma;
int n,p;ll sum=0;
ll qpow(ll x,ll y){
	ll sum=1;x%=mod;
	while(y){
		if(y&1)sum=sum*x%mod;
		x=x*x%mod;y>>=1;//cout<<y<<endl;
	}return sum;
}
void dfs(vector<int>x){
	if(ma.count(x))return;
	int tt=0;
	for(auto vv:x)tt+=vv+1;
	sum=(sum+qpow(p,tt))%mod;
	//cout<<sum<<" "<<check(x)<<":";
	ma[x]=1;
	for(int i=0;i<n;i++)for(int l=0;l<=i;l++)for(int r=i;r<n;r++){
		vector<int>p=x;
		for(int t=l;t<=r;t++)p[t]=i;
			dfs(p);
	}
}
void solve(){
	ma.clear();sum=0;
	cin>>n>>p;vector<int>o;
	for(int i=0;i<n;i++){//cout<<i<<endl;
		int a;
		cin>>a;o.push_back(a-1);
	}dfs(o);
	cout<<sum<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}