#include<bits/stdc++.h>
#define int long long
//#define pii pair<int,int>
using namespace std;
const int N=5e3+10,mod=1e9+7;
int c,t,n,p,a[N],res;
int q_pow(int a,int b){
	int s=1;
	while(b){
		if(b&1) s=s*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return s;
}
/*void dfs(int x,int cur,int s){
	for(int i=1;i=n;++i)
	if(x==n){
		res+=q_pow(p,s);
	}
}*/
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int s=0;
		cin>>n>>p;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			s+=a[i];
		}
		cout<<q_pow(p,s)<<'\n';
	}
	return 0;
}
