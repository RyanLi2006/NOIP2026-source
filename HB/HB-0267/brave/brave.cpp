#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=6e5+5;
int c,T;
int n,Q;
ll a[N],x[N],s[N],mi[N];
void solve(){
	scanf("%d%d",&n,&Q);
	for(int i=1;i<=n;++i) scanf("%lld",&a[i]);
	for(int i=1;i<=n;++i) scanf("%lld",&x[i]);
	while(Q--){
		ll b,y,r;
		scanf("%lld%lld%lld",&b,&y,&r);
		int L=0,R,d=1;
		if(y<x[1]) R=1;
		else if(y>x[n]) L=n,R=n+1;
		else for(int i=1;i<n;++i)
			if(x[i]<y&&y<x[i+1]){
				L=i,R=i+1;
				break;
			}
		while(1){
			if(!d&&!L) break;
			if(d&&R==n+1) break;
			if(a[L]>b&&a[R]>b) break;
			ll to=(d?x[R]:x[L]);
			r-=abs(to-y);
			if(r<0) break;
			if(d){
				y=x[R];
				if(b>=a[R]) b+=a[R],++R;
				else --d;
			}else{
				y=x[L];
				if(b>=a[L]) b+=a[L],--L;
				else ++d;
			}
//			printf("%lld %lld %lld\n",b,y,r);
		}
		printf("%lld ",b);
	}
	printf("\n");
}
void solve1(){
	scanf("%d%d",&n,&Q);
	for(int i=1;i<=n;++i) scanf("%lld",&a[i]);
	for(int i=1;i<=n;++i) scanf("%lld",&x[i]);
	for(int i=1;i<=n;++i) s[i]=s[i-1]+a[i];
	memset(mi,0x3f,sizeof mi);
	for(int i=1;i<=n;++i) mi[i]=min(mi[i-1],a[i]-s[i-1]);
	
	while(Q--){
		ll b,y,r;
		scanf("%lld%lld%lld",&b,&y,&r);
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		if(15<=c&&c<=17) solve1();
		else solve();
	}
	return 0;
}
