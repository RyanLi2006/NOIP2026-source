#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline int read() {
	int t=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9') {
		if(ch=='-') f=-f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') {
		t=t*10+ch-'0';
		ch=getchar();
	}
	return t*f;
}
void work() {
	int a,b;
	a=read();b=read();
	if(a>b) swap(a,b);
	int k=b-a;
	vector<int> o;
	for(int i=1;i*i<=k;i++) {
		if(k%i==0) {
			o.push_back(i);
			if(i*i!=k) o.push_back(k/i);
		}
	}
	ll ans=1ll*a*b/__gcd(a,b);
	for(auto y:o) {
		ll c=a+(y-a%y);
		ll d=b+(y-b%y);
		ans=min(ans,1ll*c*d/y);
	}
	cout<<ans<<"\n";
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cout.tie(0);
	int c,t;
	c=read();t=read();
	while(t--) {
		work();
	} 
	return 0;
} 
/*

*/
