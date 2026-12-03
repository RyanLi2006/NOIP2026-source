#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5,M=2005;
int c,t,n,q;
ll a[N],x[N],s[N],can[N];
bitset<M>vis,kil;
void solve(){
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++)scanf("%lld",a+i);
	for(int i=1;i<=n;i++)scanf("%lld",x+i);
	if(n<=2000){//36pts
		while(q--){
			ll b,y,r;int go=1;
			scanf("%lld%lld%lld",&b,&y,&r);
			if(y>x[n]){
				if(q>0)printf("%lld ",b);
				else printf("%lld\n",b);
				continue;
			}
			int fir=lower_bound(x+1,x+n+1,y)-x;
			vis.reset();kil.reset();
			for(int i=fir;r>0&&i>=1&&i<=n;i+=go)if(!kil[i]){
				ll nd=abs(x[i]-y);
				if(nd>r||(vis[i]&&b<a[i]))break;
				y=x[i];r-=nd;vis[i]=1;
				if(b>=a[i]){b+=a[i];kil[i]=1;}
				else go*=-1;
			}
			if(q>0)printf("%lld ",b);
			else printf("%lld\n",b);
		}
		return;
	}
	if(10<=c&&c<=12){//12pts
		for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
		while(q--){
			ll b,y,r;int go=1,vl,vr,kl,kr;bool die=0;
			scanf("%lld%lld%lld",&b,&y,&r);
			if(y>x[n]){
				if(q>0)printf("%lld ",b);
				else printf("%lld\n",b);
				continue;
			}
			int fir=lower_bound(x+1,x+n+1,y)-x;
			vl=kl=n+2;vr=kr=-2;
			for(int i=fir;r>0&&i>=1&&i<=n;i+=go)if(i<kl||i>kr){
				ll nd=abs(x[i]-y);
				if(nd>r){r=0;break;}
				if((i==vl||i==vr)&&b<a[i]){die=1;break;}
				y=x[i];r-=nd;
				if(i<vl)vl=i;
				if(i>vr)vr=i;
				if(b>=a[i]){
					b+=a[i];
					if(i<kl)kl=i;
					if(i>kr)kr=i;
					if(b>=30)break;
				}else go*=-1;
			}
			if(r>0&&(!die)){//b>=30,杀穿
				if(go>0){
					int ed=upper_bound(x+1,x+n+1,y+r)-x-1;
					if(ed>kr)b+=s[ed]-s[kr];
				}else{
					int ed=lower_bound(x+1,x+n+1,y-r)-x;
					if(ed<kl)b+=s[kl-1]-s[ed-1];
				}
			}
			if(q>0)printf("%lld ",b);
			else printf("%lld\n",b);
		}
		return;
	}
	if(15<=c&&c<=17){//12pts
		for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)
			can[i]=max(can[i-1],a[i]-s[i-1]);
		while(q--){
			ll b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			if(y>x[n]){
				if(q>0)printf("%lld ",b);
				else printf("%lld\n",b);
				continue;
			}
			int g1=upper_bound(x+1,x+n+1,y+r)-x-1,
			g2=upper_bound(can+1,can+n+1,b)-can-1;
			b+=s[min(g1,g2)];
			if(q>0)printf("%lld ",b);
			else printf("%lld\n",b);
		}
		return;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)solve();
	return 0;
}
//60pts!!!这个题的部分分给得太好了