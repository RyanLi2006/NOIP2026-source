#include <iostream>
#include <cstdio>
#include <cstdlib>
#include <algorithm>
#include <cstring>
#include <set>
#include <queue>
#include <map>
#include <vector>

using namespace std;

typedef long long ll;

inline ll readl(){
	ll x=0,y=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') y=-y;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+(c-'0');
		c=getchar();
	}
	return x*y;
}
void writel(ll x){
	if(x<0) putchar('-'),x=-x;
	if(x<10) putchar(x+'0');
	else writel(x/10),putchar(x%10+'0');
}
ll n,q;
const ll N=6e5+10;
ll a[N],x[N],L[N],R[N];
inline bool fight(ll pos,ll& br){
	if(br>=a[pos]){
		br+=a[pos];L[R[pos]]=L[pos];R[L[pos]]=R[pos];
		return 1;
	}else{
		return 0;
	}
}
ll wrk1(ll pos,ll br,ll restime){
	if(restime<0) return br;
	for(ll i=1;i<=n;i++) L[i]=i-1,R[i]=i+1;
	R[0]=1;L[n+1]=n;
	while(true){
		if(pos>n)break;
		bool chk=fight(pos,br);ll tp;
		//cerr<<"DEBUG: "<<"fight "<<pos<<", "<<br<<", "<<restime<<'\n';
		if(chk){
			tp=pos;pos=R[pos];//cerr<<"dsajfo: "<<tp<<' '<<pos<<'\n';
			if(pos>n)break;
			restime-=x[pos]-x[tp];
			if(restime<0)break;
		}else{
			ll tmp=pos;
			do{
				tp=L[pos];
				if(tp<=0)break;
				restime-=x[pos]-x[tp];pos=tp;
				if(restime<0)break;	
				chk=fight(tp,br);//cerr<<"DEBUG: "<<"fight "<<tp<<", "<<br<<", "<<restime<<'\n';
			}while(chk);
			if(tp<=0)break;
			restime-=x[tmp]-x[tp];
			if(restime<0)break;	
			if(!fight(tmp,br))break;
			//cerr<<"DEBUG: "<<"fight "<<tmp<<", "<<br<<", "<<restime<<'\n';
			tp=tmp;pos=R[tmp];
			if(pos>n)break;
			restime-=x[pos]-x[tp];//cerr<<"dsajfo: "<<tp<<' '<<pos<<'\n';
			if(restime<0)break;
		}
	}
	return br;
}
void sol1(){
	//O(nq)
	n=readl(),q=readl();
	for(ll i=1;i<=n;i++)
		a[i]=readl();
	for(ll i=1;i<=n;i++)	
		x[i]=readl();
	
	for(ll i=1;i<=q;i++){
		ll b=readl(),y=readl(),r=readl();
		if(y>x[n]){writel(b);if(i<q)putchar(' ');continue;}
		ll pos=lower_bound(x+1,x+n+1,y)-x;
		writel(wrk1(pos,b,r-(x[pos]-y)));if(i<q)putchar(' ');
	}
	putchar('\n');
}
//
//struct Request{
//	ll pos,b,tim;
//}Q[400010];


ll c,T;
void sol(){
//	if(c<=9){
		return sol1();
//	}else{
//		return sol2();
//	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=readl(),T=readl();
	while(T--){
		sol();
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}