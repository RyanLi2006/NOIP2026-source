#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=500001;
ll n,q,b[N],c[N];
ll f[N],g[N];
map<ll,ll> s;
map<pair<ll,ll>,ll> d;
struct S{
	ll x,v,t;
}a[N];
void solve1(){
	for(ll w=1;w<=q;w++){
		d.clear();
		s.clear();
		for(ll i=1;i<=n;i++)
		s[c[i]]=b[i];
		ll t1=0,turn=0;
		ll to;
		auto t=s.lower_bound(a[w].v);
		ll now=t->first;
//			printf("now:%lld to:%lld r:%lld t1:%lld turn:%lld\n",a[w].v,t->first,a[w].t,t1,turn);
		if(t==s.end()||now-a[w].v>a[w].t){
			printf("%lld ",a[w].x);
			continue;
		}
//			printf("%d\n",abs(now-a[w].v));
		a[w].t-=now-a[w].v;
		if(a[w].x>=t->second){
			a[w].x+=t->second;
			s.erase(t->first);
		}
		else
		t1=1,d[{a[w].x,now}]=1,turn=1;
		while(1){
//			printf("now:%lld to:%lld r:%lld t1:%lld turn:%lld\n",now,t->first,a[w].t,t1,turn);
			t=s.lower_bound(now);
			if(t1==1&&t==s.begin())
			break;
			if(t1==1)
			t--;
//			printf("t:%d %d",t->first,t->second);
//			if(t==s.end())
//			break;
			if(turn&&t1==0)
			t++;
			turn=0;
			if(t==s.end()||d.count({a[w].x,t->first})||abs(now-t->first)>a[w].t)
			break;
			a[w].t-=abs(now-t->first);
			if(a[w].x>=t->second){
				a[w].x+=t->second;
				s.erase(t->first);
			}else
			t1^=1,d[{a[w].x,t->first}]=1,turn=1;
			now=t->first;
		}
		printf("%lld ",a[w].x);
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll id,T;
	scanf("%lld%lld",&id,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(ll i=1;i<=n;i++)
		scanf("%lld",&b[i]);
		for(ll i=1;i<=n;i++)
		scanf("%lld",&c[i]);
		for(ll i=1;i<=q;i++)
		scanf("%lld%lld%lld",&a[i].x,&a[i].v,&a[i].t);
		if(id<13)
		solve1();
		else if(15<=id&&id<=17){
			for(ll i=1;i<=n;i++){
				f[i]=f[i-1]+b[i];
				g[i]=max(g[i-1],b[i]-f[i-1]);
			}
			for(ll i=1;i<=q;i++){
				ll t=min(lower_bound(g+1,g+n+1,a[i].x)-g,lower_bound(c+1,c+n+1,a[i].t)-c);
				printf("%lld ",f[t]+a[i].x);
			}
			continue;
		}
		
		puts("");
	}
	return 0;
}
