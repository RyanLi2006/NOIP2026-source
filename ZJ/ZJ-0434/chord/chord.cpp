#include <bits/stdc++.h>
#define ED cerr<<'\n';
#define TS cerr<<"I AK IOI\n";
#define cr(x) cerr<<x<<'\n';
#define cr2(x,y) cerr<<x<<" "<<y<<'\n';
#define cr3(x,y,z) cerr<<x<<" "<<y<<" "<<z<<'\n';
#define cr4(x,y,z,w) cerr<<x<<" "<<y<<" "<<z<<" "<<w<<'\n';
#define ull unsigned long long
#define int long long
#define fi first
#define se second
#define pii pair<int,int>
using namespace std;
const int N=2e5+5,M=2e5+5,INF=1e9,mod=998244353;
int c,t,a,b;

int gcd(int x,int y) {
	return (!y)?x:gcd(y,x%y);
}

void sol() {
	scanf("%lld%lld",&a,&b);
	if(a==b) {
		printf("%lld\n",a);
		return;
	}
	if(a<b) swap(a,b);//cr2(a,b)
	int g=gcd(a,b),v=a*b/g,d=a-b;
	int ans=v,x=(a+d-1)/d*d;
	ans=min(ans,x*(b+x-a)/d);
	for(int i=1;i*i<=d;++i) {//cr(i)
		if(d%i==0) {
			int v=i;
			x=(a+v-1)/v*v;
			ans=min(ans,x*(b+x-a)/v);
			v=d/i;
			x=(a+v-1)/v*v;
			ans=min(ans,x*(b+x-a)/v);
		}
	}
	printf("%lld\n",ans);
}

signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--) {
		sol();
	}
	return 0;
}
