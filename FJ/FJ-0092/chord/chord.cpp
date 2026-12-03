#include <iostream>
#include <cstdio>
#include <cstring>
#include <assert.h>
#define fo(i,l,r) for(int i=(l);i<=(r);i++)
#define of(i,r,l) for(int i=(r);i>=(l);i--)
#define fin(f) freopen(f,"r",stdin)
#define fout(f) freopen(f,"w",stdout)
#define debug cerr<<"["<<__LINE__<<"] "
#define pb push_back
#define endl '\n'
using namespace std;
typedef long long ll;
const int inf=0x3f3f3f3f;
const int N=1e5+5;
ll gcd(ll a,ll b) {
	return b?gcd(b,a%b):a;
}
ll a,b;
ll calc(ll p) {
	ll q=(b-1)/p+1;
	return p*q*q-(b-a)*q;
}
ll devide(ll x) {
	ll ans=a*b/gcd(a,b);
	for(ll i=1;i*i<=x;i++) if(x%i==0)
		ans=min(ans,min(calc(i),calc(x/i)));
	return ans;
}
void work() {
	cin>>a>>b;
	if(a>b) swap(a,b);
	cout<<devide(b-a)<<endl;
}
int main() {
	fin("chord.in");fout("chord.out");
	ios::sync_with_stdio(0);cin.tie(nullptr);
	int c,tt;cin>>c>>tt;
	while(tt--) work();
	return 0;
}
