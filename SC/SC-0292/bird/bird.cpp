#include<bits/stdc++.h>
#define int long long
#define all(x) (x).begin(),(x).end()
using namespace std;
const int inf = 1e18,mod=1e9+7;
vector<int>fac,inv,invs;

void init(int n){
	fac[0]=inv[1]=invs[0]=1;
	for(int i=1;i<=n;i++)	fac[i]=fac[i-1]*i%mod;
	for(int i=2;i<=n;i++)	inv[i]=(mod-mod/i)*inv[mod%i]%mod;
	for(int i=1;i<=n;i++)	invs[i]=invs[i-1]*inv[i]%mod;
}
int cid;
int n,ddd;
vector<int>a;

int qpow(int a,int b){
	if(b==1)	return a;
	if(b==0)	return 1;
	int res=1;
	res=qpow(a,b/2);
	res=res*res%mod;
	if(b&1)	res=res*a%mod;
	return res%mod;
}

namespace brute{
	int ans=0;
	map<vector<int>,bool>vis;
	void dfs(vector<int>p){
	
		int sum=0;
		for(int i=1;i<=n;i++){
			sum=sum+p[i]%mod;
		}
		ans=(ans+qpow(ddd,sum))%mod;
		vis[p]=true;
		
		for(int x=1;x<=n;x++){
			for(int i=1;i<=x;i++){
				for(int j=x;j<=n;j++){
					vector<int>o=p;
					for(int k=i;k<=j;k++){
						p[k]=x;
					}
					if(!vis[p]){
						dfs(p);
					}
					p=o;				
				}
			}
		}
	}
	
	void sol(){
		ans=0;
		vis.clear();
		dfs(a);
		cout<<ans<<'\n';
	}
}





int comb(int n,int m){
	return fac[n]*invs[abs(n-m)]%mod*invs[m]%mod;
}

namespace bbb{
	void sol(){
		int ans=0;
		for(int m=1;m<=n*n;m++){
			int tmp=comb(n+m-1,n-1);
			ans=(ans+(qpow(ddd,m)*tmp%mod))%mod;
		}
		cout<<ans<<'\n';
	}
}

void sol() {
	cin>>n>>ddd;
	a.assign(n+1,0);
	for(int i=1;i<=n;i++)	cin>>a[i];
	if(n==1){
		cout<<1+ddd<<'\n';
		return;
	}
	if(cid<=3){
		brute::sol();
		return;
	}
	bbb::sol();
	
}
/*
0 3
1 2
0

2 2
1 2

3 1
2 1 0
*/
signed main() {
	
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	int t = 1;
	int N=5000*5000;
	fac.resize(N);
	inv.resize(N);
	invs.resize(N);
	init(5005);
	cin >> cid >> t;
	while (t--) {
		sol();
	}
//	cout<<comb(3,1);
	
	return 0;
}