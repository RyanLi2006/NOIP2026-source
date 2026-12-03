#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=15;
const int mod=1e9+7;
int c,t,sp;
int n,s,ans,a[N];
map<int,int>uni;
int qpow(int x,int k) {
	int ret=1;
	while(k>0) {
		if(k&1) ret=ret*x%mod;
		x=x*x%mod,k=k/2;
	}
	return ret;
}
int get_num() {
	int ret=0;
	for(int i=1; i<=n; i++) ret=ret*10+a[i];
	return ret;
}
int get_sum() {
	int ret=0;
	for(int i=1; i<=n; i++) ret=ret+a[i];
	return ret;
}
void dfs() {
	int id=get_num();
	if(uni[id]==sp) return ;
	uni[id]=sp;
	ans=(ans+qpow(s,get_sum()))%mod;
	int b[10];
	for(int i=1; i<=n; i++) b[i]=a[i];
	for(int i=1; i<=n; i++) {
		for(int j=i; j<=n; j++) {
			for(int k=i; k<=j; k++) {
				for(int now=i; now<=j; now++) a[now]=k;
				dfs();
				for(int now=i; now<=j; now++) a[now]=b[now];
			}
		}
	}
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		cin>>n>>s;
		sp++,ans=0;
		for(int i=1; i<=n; i++) cin>>a[i];
		dfs();
		cout<<ans<<"\n";
	}
	return 0;
}
