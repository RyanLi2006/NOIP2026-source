#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int cc,t,cnt1,cnt2;
ll a,b,c;
ll p1[10005],p2[10005];

ll gcd(ll x,ll y){
	if(y==0) return x;
	return gcd(y,x%y);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&cc,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a==b){ printf("%lld\n",a); continue;}
		if(a>b) swap(a,b);
		if(gcd(a,b)==a){printf("%lld\n",b); continue;}
		c=b-a;
		if(c>a){
			ll ans=a*b/gcd(a,b);
			cnt1=0,cnt2=0;
			memset(p1,0,sizeof(p1));
			memset(p2,0,sizeof(p2));
			for(int i=1;i*i<=c;i++) if(c%i==0) p1[++cnt1]=i;
			for(int i=cnt1;i>=1;i--) if(c!=p1[i]*p1[i]) p2[++cnt2]=c/p1[i];
			for(int i=1;i<=cnt1;i++){
				if(p1[i]<a) continue;
				ll x=p1[i]-a;
				ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
			}
			for(int i=1;i<=cnt2;i++){
				if(p2[i]<a) continue;
				ll x=p2[i]-a;
				ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
			}
			printf("%lld\n",ans);
			continue;
		}
		if(c<a){
			ll ans=a*b/gcd(a,b);
			cnt1=0,cnt2=0;
			memset(p1,0,sizeof(p1));
			memset(p2,0,sizeof(p2));
			for(int i=1;i*i<=c;i++) if(c%i==0) p1[++cnt1]=i;
			for(int i=cnt1;i>=1;i--) if(c!=p1[i]*p1[i]) p2[++cnt2]=c/p1[i];
			for(int i=1;i<=cnt1;i++){
				ll x=p1[i]*(a/p1[i]+1)-a;
				if(x<0) continue;
				ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
			}
			for(int i=1;i<=cnt2;i++){
				ll x=p2[i]*(a/p2[i]+1)-a;
				if(x<0) continue;
				ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
			}
			printf("%lld\n",ans);
			continue;
		}
	}
	return 0;
}
