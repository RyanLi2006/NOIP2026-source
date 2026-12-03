#include<bits/stdc++.h>

using namespace std;

typedef long long ll;

constexpr int mod=1e9+7;
constexpr int maxn=5000;

void veradd(int& a,int b){
	a+=b;
	if(a>=mod){
		a-=mod;
	}
}

int add(int a,int b){
	veradd(a,b);
	return a;
}

int n,p;
int powp[maxn*maxn+5];
set<vector<int>> se;

void dfs(vector<int> vec){
	for(int l=0;l<n;l++){
		for(int r=l;r<n;r++){
			for(int x=l+1;x<=r+1;x++){
				vector<int> cp(vec);
				fill(cp.begin()+l,cp.begin()+r+1,x);
				if(!se.count(cp)){
					se.insert(cp);
					dfs(cp);
				}
			}
		}
	}
}

void solve(){
	cin>>n>>p;
	vector<int> vec(n);
	for(int i=0;i<n;i++){
		cin>>vec[i];
	}
	powp[0]=1;
	for(int i=1;i<=n*n;i++){
		powp[i]=1ll*powp[i-1]*p%mod;
	}
	se.clear();
	se.insert(vec);
	dfs(vec);
	int res=0;
	for(auto i:se){
		int sum=0;
		for(auto j:i){
			sum+=j;
		}
		veradd(res,powp[sum]);
	}
	cout<<res<<"\n";
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
}
