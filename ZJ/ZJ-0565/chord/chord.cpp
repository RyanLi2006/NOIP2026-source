#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define rep(i,s,e) for(int i=(s);i<=e;++i)
#define _rep(i,s,e) for(int i=(s);i<e;++i)
const int N=1e5+10;
int n,a,b,c;
ll t;
void solve() {
	scanf("%d%d",&a,&b);
	if(a>b) t=a,a=b,b=t;
	if((c>=10&&c<=12)||b-a==1) {//special A
		printf("%lld\n",1ll*a*b);
		return;
	}
	if(b%a==0) {
		printf("%d\n",b);
		return;
	}
	ll x1,x2,x3,ans1,ans2,ans3;
	x1=((b-1)/(b-a)+1)*1ll*(b-a)-b;
	ans1=(a*1ll+x1)/(b-a)*(b*1ll+x1);
	if(b-a<a) {
		x2=((a-1)/(b-a)+1)*1ll*(b-a)-a;
		ans2=(a*1ll+x1)/(b-a)*(b*1ll+x1);
		ans3=LLONG_MAX;
	}
	else
	{
		t=b-a;
		bool f=0;
		for(int i=2;i*i<=t;++i) {
			if(t%i==0) {
				if(i>=a) {
					x3=i-a,f=1;
					break;
				}
				if(t/i>=a) {
					x3=t/i-a,f=1;
					break;
				}
//				t/=i;
			}
		}
		if(t!=1&&!f) x3=t-a;
		ans3=(a*1ll+x3)/__gcd(b*1ll-a,a*1ll+x3)*(b*1ll+x3);
		ans2=LLONG_MAX;
//		printf("\tx3=%d\n",x3);
	}
	ll ans=min(ans1,min(ans2,ans3));
	printf("%lld\n",min(ans,a*1ll*b));
//	printf("\n%lld %lld %lld\n\n\n",ans1,ans2,ans3);
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T;
	scanf("%d%d",&c,&T);
	while(T--) solve();
	return 0;
}