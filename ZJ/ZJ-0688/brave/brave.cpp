#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll N = 5e5 + 5;
ll c,t,n,q,cnt,a[N + 5],X[N + 5],sum[N + 5];
ll L[N + 5],R[N + 5],ct,s[N + 5],st,b,pos,ti,l,r;
bool flag = 0,ok;
bool cr(ll mid){
	//printf("CR r %lld : %lld\n",r,(b+sum[r-1]-sum[l]>=a[r])?1:0);
	return b+sum[mid-1]-sum[l]>=a[mid];
}
void kr(ll mid){
	ll w = X[mid] - pos;
	if(2*w >= ti){
		if(ti >= w){
			ti = 0;
			r = max(r,mid);
			return;
		}
		ll x = upper_bound(X,X+n+2,pos+ti) - X;
		r = max(r,x);
		ti = 0;
		return;
	}
	r = max(r,mid);
	ti -= 2*w; 
}
bool cl(ll mid){
	return b+sum[r-1]-sum[mid]>=a[mid];
}
void kl(ll mid){
	ll w = pos - X[mid];
	if(2*w >= ti){
		if(ti >= w){
			ti = 0;
			l = min(l,mid);
			return;
		}
		ll x = lower_bound(X,X+n+2,pos-ti) - X - 1;
		l = min(l,x);
		ti = 0;
		return;
	}
	l = min(l,mid);
	ti -= 2*w; 
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//printf("%d\n",342/6);
	scanf("%lld%lld",&c,&t);
	while(t--){
		++ct;
	//	printf("CT %lld\n",ct);
		scanf("%lld%lld",&n,&q);
		for(ll i = 1;i <= n;++i) scanf("%lld",&a[i]);
		for(ll i = 1;i <= n;++i) scanf("%lld",&X[i]);
		for(ll i = 1;i <= n;++i) sum[i] = sum[i-1] + a[i];
		st = 0;
		for(ll i = 1;i <= n;++i){
			while(st && a[s[st]] + sum[s[st]] <= a[i] + sum[i]) --st;
			if(st) L[i] = s[st];
			else L[i] = 0;
			s[++st] = i;
		}
		st = 0;
		for(ll i = n;i >= 1;--i){
			while(st && a[s[st]] - sum[s[st]-1] <= a[i] - sum[i-1]) --st;
			if(st) R[i] = s[st];
			else R[i] = n+1;
			s[++st] = i;
		}
/*		for(ll i = 1;i <= n;++i){
			printf("i %lld L %lld R %lld sum %lld lm %lld rm %lld\n",i,L[i],R[i],sum[i],a[i]+sum[i],a[i]-sum[i-1]);
		}*/
		X[0] = -1e18,X[n+1] = 1e18;
/*		cnt += q;
		if(cnt >= 94){
			flag = 1;
			printf("cnt %lld\n",cnt);
			printf("%lld %lld\n",n,q);
			for(ll i = 1;i <= n;++i) printf("%lld ",a[i]);
			printf("\n");
			for(ll i = 1;i <= n;++i) printf("%lld ",X[i]);
			printf("\n");
		}*/
		while(q--){
			scanf("%lld%lld%lld",&b,&pos,&ti);
		//	if(flag) printf("%lld %lld %lld\n",b,pos,ti);
			r = lower_bound(X,X+n+2,pos) - X;
			l = r - 1;
			//printf("l %lld r %lld\n",l,r);
			while(ti){
			//	printf("l %lld r %lld\n",l,r);
				//R
				bool fg = 0;
				if(r == n + 1){
					ti = 0;
					break;
				} 
				ok = 0;
				ll x = r;
				while(x<=n&&ti&&cr(x)){
					ok = 1;
					x = R[x];
					fg = 1;
					//printf("KR r %lld ti %lld\n",r,ti);
				}
				kr(x);
				//printf("R FINISH %lld\n",r);
				//if(!ok) ti = max(0ll,ti-2*(X[r]-pos));
				//L
				if(!ti) break;
				if(l == 0){
					ti = 0;
					break;
				} 
				ok = 0;
				x = l;
			//	printf("H\n");
				while(x>0&&ti&&cl(x)){	
					fg = 1;
					ok = 1;
					x = L[x];
				//	printf("X %lld\n",x);
				}
				kl(x);			
				//if(!ok) ti = max(0ll,ti-2*(pos-X[l]));
				if(!fg) break;	
			}
		//	printf("l %lld r %lld\n",l,r);
			printf("%lld ",sum[r-1]-sum[l]+b);
		}
		printf("\n");
	//	if(flag) return 0;
	}
	return 0;
}
/*0 1 6 1
1 30 2 1 1 1
-6 -4 -2 0 2 4
26 -5 1000*/
/*0 1 6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000*/


/*0 1 6 1
30 30 1 1 1 1
-6 -4 -2 0 2 4
28 -5 1000*/
//29 29 29 28 29 64
/*0 1 6 6
30 30 1 1 1 1
-6 -4 -2 0 2 4
29 -5 1
29 -5 1
29 -5 2
28 -5 1000
29 -5 1000
30 -5 1000*/
/*0 1 6 1
1 8 30 1 1 1
-6 -4 -2 0 2 4
28 -5 6*/
//67 68 68 68 69 70
/*0 1 6 6
1 8 30 1 1 1
-6 -4 -2 0 2 4
28 -5 6
28 -5 7
28 -5 8
27 -5 1000
28 -5 1000
29 -5 1000*/
//27 27 27 27 28 29
/*0 1 6 1
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1*/
/*0 1 6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000*/
/*0 1 6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000
*/
/*0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000*/