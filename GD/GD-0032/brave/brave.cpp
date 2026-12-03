#include <bits/stdc++.h>
#define pb push_back
#define fi first
#define se second
using namespace std; bool MEM;
using ll=long long; using ld=long double;
using pii=pair<int,int>; using pll=pair<ll,ll>;
void rd(ll &x) {
	char c; ll f=1;
	while (c=getchar(),!('0'<=c&&c<='9'||c=='-'));
	if (c=='-') f=-1,x=0; else x=c-'0';
	while (c=getchar(),'0'<=c&&c<='9') x=x*10+c-'0'; x*=f;
}
const int I=1e9;
const ll J=1e18,N=5e5+7;
ll noww,n,q,sum[N],a[N],u[N],ans[N];
struct nod { ll v,s,t,o; };
struct stk {
	ll st[N],tp,sv[N];
	void clr() { st[tp=0]=-1,sv[0]=J; }
	ll que(ll x) {
		ll l=1,r=tp,mid,p=0;
		while (l<=r) {
			mid=l+r>>1;
			if (sv[mid]>x) p=mid,l=mid+1;
			else r=mid-1;
		}
//		ll p=lower_bound(sv+1,sv+tp+1,x,greater<>())-1-st;
		return st[p];
	}
} Tl,Tr;
vector<nod> qv[N];
vector<pair<ll,pll>> mdf[N];
void mian() {
	rd(n),rd(q);
	for (ll i=0;i<=n+1;i++) qv[i].clear(),mdf[i].clear();
	Tl.clr(),Tr.clr();
	a[0]=0; for (ll i=1;i<=n;i++) rd(a[i]),sum[i]=sum[i-1]+a[i]; a[n+1]=0;
	u[0]=-I-1; for (ll i=1;i<=n;i++) rd(u[i]); u[n+1]=I+1;
//	if (noww==422) {
//		cerr<<" "<<n<<" "<<q<<"\n";
//		for (ll i=1;i<=n;i++) cerr<<" "<<a[i]; cerr<<"\n";
//		for (ll i=1;i<=n;i++) cerr<<" "<<u[i]; cerr<<"\n";
//	}
	for (ll i=1,v,s,t;i<=q;i++) {
		rd(v),rd(s),rd(t);
//		if (noww==422) cerr<<" "<<v<<" "<<s<<" "<<t<<"\n";
		ll p=lower_bound(u+1,u+n+1,s)-1-u;
		qv[p].pb({v,s,t,i});
	}
	for (ll i=n;i;i--) {
		ll w=a[i]-sum[i-1];
		while (Tr.tp&&w>=Tr.sv[Tr.tp]) mdf[i].pb({Tr.tp,{Tr.st[Tr.tp],Tr.sv[Tr.tp]}}),Tr.tp--;
		Tr.st[++Tr.tp]=i,Tr.sv[Tr.tp]=w;
	}
	for (ll p=0;p<=n;p++) {
		if (p) {
			Tr.tp--;
			for (pair<ll,pll> i:mdf[p]) Tr.tp=max(Tr.tp,i.fi),Tr.st[i.fi]=i.se.fi,Tr.sv[i.fi]=i.se.se;
			ll w=a[p]+sum[p];
			while (Tl.tp&&w>=Tl.sv[Tl.tp]) Tl.tp--;
			Tl.st[++Tl.tp]=p,Tl.sv[Tl.tp]=w;
		}
//		printf("----------------------------now do (%lld %lld)\n############## ",p,p+1);
//		for (ll i=1;i<=Tl.tp;i++) printf("%lld ",Tl.st[i]);
//		printf("|");
//		for (ll i=Tr.tp;i;i--) printf(" %lld",Tr.st[i]); printf("\n");
		for (nod qq:qv[p]) {
			ll v=qq.v,s=qq.s,t=qq.t,pl=p,pr=p+1,res=0,np;
//			printf("----- que %lld %lld %lld %lld\n",v,s,t,qq.o);
			while (1) {
				ll vl=sum[p]-sum[pl]+v; np=Tr.que(vl-sum[p]); if (np==-1) np=n+1;
//				printf("  %lld\n",np);
				if (u[np]-s>=t) {
					ll nt=upper_bound(u+1,u+n+1,s+t)-1-u;
					pr=max(pr,min(nt+1,np)); break; 
				}
				if (np>n) { pr=n+1; break; }
				t-=u[np]-s,s=u[np],pr=np;
//				printf("%lld %lld\n",pl,pr);
				if (min(a[pl],a[pr])>sum[pr-1]-sum[pl]+v) {
//					printf("nooooo\n");
					break;
				}
				ll vr=sum[pr-1]-sum[p]+v; np=Tl.que(sum[p]+vr); if (np==-1) np=0;
				if (s-u[np]>=t) {
					ll nt=lower_bound(u+1,u+n+1,s-t)-u;
					pl=min(pl,max(nt-1,np)); break;
				}
				if (np==0) { pl=0; break; }
				t-=s-u[np],s=u[np],pl=np;
//				printf("%lld %lld\n",pl,pr);
				if (min(a[pl],a[pr])>sum[pr-1]-sum[pl]+v) {
//					printf("nooooo\n");
					break;
				}
			}
//			printf("finish %lld %lld\n",pl,pr);
			res=sum[pr-1]-sum[pl]+v;
			ans[qq.o]=res;
		}
	}
	for (ll i=1;i<=q;i++) cout<<ans[i]<<" \n"[i==q];
}
bool ORY; int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll type,t; for (scanf("%lld%lld",&type,&t);t--;)
	noww++,mian();
	cerr<<"\n"<<abs(&MEM-&ORY)/1048576<<"MB";
	return 0;
}
/*
0 1
6 6
 2 2 8 8 2 1
 -6 -4 -2 0 2 4
 3 -5 2
 3 -5 3
 3 -5 4
 2 -5 1000
 3 -5 1000
 4 -5 1000

一堆怪在数轴上，有数值。给定张三的初始坐标和数值。
他会从正方向开始在数轴上来回走，每次遇到怪，如果数值不小于怪，怪就会死并且数值加在自己头上
否则他会转头回去。

求走了 r 距离之后张三的数值。

考虑一次询问的过程。
如果起点不变，我们可以不管两边的非前后缀最大值。 
那么张三转头的次数是不多的。因为他转头代表遇到了一个比之前所有东西的和都大的怪
但他后面如果又打败了这个怪，那么他的数值就可以比第一次遇到翻至少一倍
翻倍的次数最多只有 40 左右。所以每次只要快速完成“会在哪里碰壁”的询问即可
6e5*40*log 有点难过 1s，虽然 40 极难卡满。但这个询问还是最好做到尽量快。 

求最小的 x 满足 x>t,v-s_t<a_x-s_{x-1}。忽略 x>t 的话，把 x 按 a_x-s_{x-1} 排序然后应该是一次二分的事。
能不能不管 x>t 的问题？
好像难以不管。那怎么办来着。离线一下？

离线处理每个询问。过程中维护前后 a_x-s_{x-1} 的单调栈。
一个问题就是有一边要倒着维护。那行吧。 

*/
