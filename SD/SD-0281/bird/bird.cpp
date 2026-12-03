#include <bits/stdc++.h>
#define endl "\n"
#define getchar() getchar_unlocked()
#define int long long
void IO() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
}
inline int read() {
	int x=0,f=1; char ch=getchar();
	while(ch<'0'||ch>'9') { if(ch=='-') f=-1; ch=getchar(); }
	while(ch>='0'&&ch<='9') { x=(x<<3)+(x<<1)+(ch^48); ch=getchar(); }
	return x*f;
}
using namespace std;
const int mod=1e9+7;
int qpow(int a,int b) {
	int res=1;
	while(b) {
		if(b&1) res*=a,res%=mod;
		a*=a,a%=mod,b>>=1;
	}
	return res;
}
int n,p,ans;
map<vector<int>,int> mp;
int cal(vector<int> a) {
	int res=0;
	for(int i=1;i<=n;i++)
		res+=a[i];
	return res;
}
void dfs(vector<int> a) {
	for(int x=1;x<=n;x++)
		for(int l=1;l<=x;l++)
			for(int r=x;r<=n;r++) {
				vector<int> b=a;
				for(int i=l;i<=r;i++)
					b[i]=x;
				if(mp[b]==1) continue;
				else {
					mp[b]=1;
					ans=(ans+qpow(p,cal(b)))%mod;
					dfs(b);
				}
			}
	return;
}
void solve() {
	n=read(),p=read(),ans=0;
	vector<int> a(n+1);
	for(int i=1;i<=n;i++) a[i]=read();
	mp[a]=1;
	ans=(ans+qpow(p,cal(a)))%mod;
	dfs(a);
	cout<<ans<<endl;
}
signed main() {
	IO();
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c=read(),T=read();
	while(T--) solve();
	return 0;
}
