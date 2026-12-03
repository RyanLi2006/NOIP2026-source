#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
const int mod=1e9+7;
const int N=10086;
const int INF=1e18;
int qmi(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
void solve(){
	int n,p;cin>>n>>p;
	vector<int> a(n+5,0);
	for(int i=1;i<=n;i++)cin>>a[i];
	if(n==1){
		cout<<(qmi(p,a[1])+p)%mod;
		return ;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}

