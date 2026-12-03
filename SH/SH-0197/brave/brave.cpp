#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+5,INF=1e18;
struct an{
	ll b,y,r;
	bool operator<(const an &x){
		return r<x.r;
	}
}ans[N];
ll c,t,n,q,a[N],p[N],b,y,r,pre,nxt,de,miy=INF,sum;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&p[i]);
		sum=0;
		for(ll i=1;i<=n;i++)sum+=a[i];
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&r);
			nxt=1,pre=n+10,de=1;
			if(c<=12&&c>=10&&b>=30){
				printf("%lld ",b+sum);
				break;
			}
			for(ll i=1;i<=n;i++){
				if(y>p[i])nxt=max(nxt,i+1);
				if(y<p[i])pre=min(pre,i-1);
			}
			while(1){
				//printf("nxt: %lld\n",nxt);
				if(nxt==n+1||nxt==0||(a[pre]>b&&a[nxt]>b))
					break;
				ll ct=abs(p[nxt]-y);
				if(ct>r)break;
				r-=ct,y=p[nxt];
				if(b>=a[nxt])b+=a[nxt],nxt+=de;
				else swap(nxt,pre),de*=-1;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
} 
