#include<bits/stdc++.h>
using namespace std;
#define int long long
#define file(S) freopen(S".in","r",stdin),freopen(S".out","w",stdout)
template<class T>
void cmax(T &a,T b) {
	a=max(a,b);
}
template<class T>
void cmin(T &a,T b) {
	a=min(a,b);
}
struct Trie {
	vector<int> tr;
	int n;
	Trie() {	}
	Trie(int _) {
		n=_;
		tr.resize(n+1);
	}
	void add(int pos,int v) {
		for(int i=pos; i<=n; i+=i&-i) tr[i]+=v;
	}
	int que(int pos) {
		int ans=0;
		for(int i=pos; i; i-=i&-i) ans+=tr[i];
		return ans;
	}
	int que(int l,int r) {
		return que(r)-que(l-1);
	}
};
const int mod=1e9+7;
int qpow(int a,int b) {
	int res=1%mod;
	while(b) {
		if(b&1) res=res*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return res;
}
void solve() {
	int a,b;
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(b%a==0) {
		cout<<b<<'\n';
	} else {
		int t=b-a;
		int x=ceil(a*1.0/t); 
		t*=x;
		int p=sqrt(t),ans=INT_MAX;
		for(int j=1; j<=p; j++) {
			if(t%j==0) {
				if(j>a) {
					ans=min(ans,j-a);
				}
				if((t/j)>a) {
					ans=min(ans,(t/j)-a);
				}
			}
		}
		if(t==a) ans=0; 
		cout<<(b+ans)*x<<'\n';
	}
	return ;
}
//O(Tsqrtn)
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	file("chord");
	int c,T=1;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
