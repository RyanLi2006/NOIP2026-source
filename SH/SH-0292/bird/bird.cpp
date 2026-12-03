#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
constexpr int N=5010;
constexpr int mod=1e9+7;
int n,p,a[N];
inline int qpow(int a,int b) {
	int res=1;
	while(b) {
		if(b&1) res=res*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return res;
}

int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	cin>>c>>t;
	return 0;
}
