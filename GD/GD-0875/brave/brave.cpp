#include<bits/stdc++.h>
#define ll long long
#define PB push_back
using namespace std;
const int N=5e5+5;
vector<ll> x,a,nxt,pre;
ll n,m,c,T,b,y,r;
void init(ll n) {
	nxt.assign(N-1,0);
}
ll fd(ll sum){
	ll cnt,l=1,r=n;
	while(l<=r){
		ll mid=(l+r)>>1;
		if(x[mid]>sum)cnt=r,r=mid-1;
		else l=mid+1,cnt=l;
	}
	return cnt;
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--) {
		scanf("%lld%lld",&n,&m);
		init(n);
		for(int i=1; i<=n; i++)scanf("%lld",&a[i]);
		for(int i=1; i<=n; i++)scanf("%lld",&x[i]);
		for(int i=0; i<=n; i++) {
			if(i!=n)nxt[i]=x[i+1]-x[i];
			if(i!=1&&i!=0)pre[i]=pre[i]-pre[i-1];
		}
		for(int i=1; i<=m; i++) {
			scanf("%lld%lld%lld",&b,&y,&r);
			ll id=fd(y);
			if(nxt[y]==0) printf("%lld\n",b);
			else{
				
			}
		}
	}
	return 0;
}
