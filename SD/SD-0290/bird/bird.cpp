#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005;
const int mod=1e9+7;
int c,t;
int n,p;
int a[N];
int ksm(int a,int b){
	int res=1,base=a;
	while(b){
		if(b&1){
			res*=base;
			res%=mod;
		}
		base*=base;
		base%=mod;
		b>>=1;
	}
	return res;
}
int ans;
vector<int> b;
void dfs(int pos){
	if(pos==n+1){
		bool flag=1;
		for(int i=1;i<=n;i++){
			if(a[i]!=0&&b[i]==0){
				flag=0;
			}
		}
		if(flag){
			int s=0;
			for(int i=1;i<=n;i++){
				s=(s+b[i])%mod;
			}
			ans+=ksm(p,s);
			ans%=mod;
		}
		return;
	}
	for(int i=0;i<=n;i++){
		b.push_back(i);
		dfs(pos+1);
		b.pop_back();
	}
}
void solve1(){
	ans=0;
	b.clear();
	b.push_back(-1);
	dfs(1);
	cout<<ans<<"\n";
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		solve1();
	}
	return 0;
}
