#include<bits/stdc++.h>
using namespace std;
#define maxn 500005
#define int long long
#define mod 1000000007
#define endl " "

long long C,T,n,q,a[maxn],c[maxn],ans=0;

int qpow(int x,int y){
	if(y==0) return 1;
	int tmp=qpow(x,y/2);
	if(y%2) return tmp*tmp%mod*x%mod;
	else return tmp*tmp%mod;
}

void dfs(int len){
	if(len==n+1){
		vector<int> v[7];
		for(int i=1;i<=n;i++){
			v[c[i]].push_back(i);
		}
		for(int i=1;i<=n;i++){
			if(!v[c[i]].size()) continue;
			int l=v[c[i]][0],r=v[c[i]][v[c[i]].size()-1];
			for(int j=l;j<=r;j++){
				if(c[j]<l || c[j]>r) return ;
			}
		}
		int sum=0;
		for(int i=1;i<=n;i++) sum+=(c[i]==0 ? a[i]:c[i]);
		ans+=qpow(q,sum);
		ans%=mod;
		return ;
	}
	for(int i=0;i<=n;i++){
		c[len]=i;
		dfs(len+1);
	}
}

void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	dfs(1);
	cout<<ans<<endl;
}

signed main(){
	//freopen("brave.in","r",stdin);
	//freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin>>C>>T;
	while(T--) solve();
	
	return 0;
}
