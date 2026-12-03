#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=7,mod = 1e9+7,base = 23333;
int c,T;
int a[N],f[N][N*N];
int h[N],n,p;
int cnt[N*N];
map<ull,int>mp;
ull get() {
	ull o = 0;
	for(int i=1; i<=n; i++) {
		o = o*base + a[i];
	}
	return o;
}
int sum() {
	int res=0;
	for(int i=1; i<=n; i++) {
		res+=a[i];
	}
	return res;
}
void dfs(int x) {
	//cout<<x<<" "<< 2*n+1<<endl;
	if(x==n+1) {
		if(mp.count(get()))return;
		mp[get()]=1;
		cnt[sum()]++;
		return ;
	}
	dfs(x+1);
	int b[N] = {};
	memcpy(b,a,sizeof a);
	for(int o=1; o<=n; o++) {
		for(int l=o; l>=1; l--) {
			for(int r=o; r<=n; r++) {
				memcpy(a,b,sizeof a);
				for(int j=l; j<=r; j++)a[j]= o;
				dfs(x+1);
			}
		}
	}
	memcpy(a,b,sizeof b);
}
signed main() {

	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	cin>>c>>T;
	while(T--) {
		cin>>n>>p;
		for(int i=1; i<=n; i++) {
			cin>>a[i];
		}
		dfs(1);
		int ans=0;
		for(int i=0,pw = 1; i<=n*n; i++,(pw=pw*p)%=mod) {
			(ans+=pw*cnt[i])%=mod;

			cnt[i] = 0;
		}
		mp.clear();
		cout<<ans<<endl;
	}
}