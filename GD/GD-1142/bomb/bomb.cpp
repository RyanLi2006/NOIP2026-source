#include <bits/stdc++.h>
#define fi first
#define se second
using namespace std;
using ll= long long;
const int N=500005,H=N<<2,mod=1000000007;
int n,q,a[N],b[N];
ll pre[N],suf[N],x[N];
inline void mian() {
	
}
inline void florr() {
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int u,v,i=1;i<n;i++)
		cin>>u>>v;
	for(int i=1;i<=n;i++) {
		pre[i]=pre[i-1]+114514;
	}
	for(int i=1;i<=q;i++) {
		
	}
}
int main() {
	cin.tie(nullptr)->sync_with_stdio(false),cout.tie(nullptr);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,TwT=1;
	cin>>c>>TwT;
	if(c==15||c==16) {
		while(TwT--) florr();
		return 0;
	}
	while(TwT--) mian();
	return 0;
}

