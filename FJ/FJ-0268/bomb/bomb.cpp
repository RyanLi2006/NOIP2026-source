#include<bits/stdc++.h>
using namespace std;
#define int long long
#define file(S) freopen(S".in"."r",stdin),freopen(S".out","w",stdout)
template<class T>
void cmax(T &a,T b) {
	a=max(a,b);
}
template<class T>
void cmin(T &a,T b)
{
	a=min(a,b);
}
struct Trie{
	vector<int> tr;
	int n;
	Trie(){	}
	Trie(int _)
	{
		n=_;
		tr.resize(n+1);
	}
	void add(int pos,int v)
	{
		for(int i=pos;i<=n;i+=i&-i) tr[i]+=v; 
	}
	int que(int pos)
	{
		int ans=0;
		for(int i=pos;i;i-=i&-i) ans+=tr[i];
		return ans;
	}
	int que(int l,int r)
	{
		return que(r)-que(l-1);
	}
}; 
const int mod=1e9+7;
int qpow(int a,int b)
{
	int res=1%mod;
	while(b)
	{
		if(b&1) res=res*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return res;
}
void solve() {
	int n,p;
	cin>>n>>p;
	vector<int> a(n+1);
	for(int i=1;i<=n;i++) cin>>a[i];
	int ans=0;
	for(int i=0;i<=n;i++) ans+=qpow(p,i);
	cout<<ans<<'\n';
	return ;
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	file("bird");
	int c,T=1;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
