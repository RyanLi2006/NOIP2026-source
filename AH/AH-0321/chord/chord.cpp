#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
LL c,t,a,b,g,h[100005],cnt[100005],sz,ans;
LL gcd(LL x,LL y) {
	LL z;
	while(true) {
		z=x%y,x=y,y=z;
		if(z==0) return x;
	}
}
void func(LL x) {
	if(x==1) return;
	for(LL i=2;i*i<=x;++i)
		if(x%i==0) {
			if(h[sz]!=i) h[++sz]=i,cnt[sz]=1;
			else ++cnt[sz];
			func(x/i);
			return;
		}
	if(h[sz]!=x) h[++sz]=x,cnt[sz]=1;
	else ++cnt[sz];
}
void dfs(LL d,LL p) {
	if(d>sz) {
		LL q;
		if(a%p==0) q=0;
		else q=(a/p+1)*p-a;
		ans=min(ans,(q+a)*(q+b)/gcd(b-a,a+q));
		return;
	}
	dfs(d+1,p);
	for(LL i=1;i<=cnt[d];++i) p*=h[d],dfs(d+1,p);
}
int main(void) {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--) {
		scanf("%lld%lld",&a,&b),g=gcd(a,b);
		if(a==b) {
			printf("%lld\n",a);
			continue;
		} else if(a>b) swap(a,b);
		sz=0,func(b-a);
		ans=a*b,dfs(1,1);
		printf("%lld\n",ans);
		memset(h,0,sizeof(h)),memset(cnt,0,sizeof(cnt));
	}
	return 0;
}
