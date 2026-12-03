#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c,T;
ll n,q;
ll b,y,r;
ll Maxx;
ll fx,nxt;
ll a[100005];
ll x[100005],x2[100005];
map<ll,ll> mp;
ll ef(ll num){
	ll l = 1,r = n,mid;
	while(l < r){
		mid = (l+r)/2;
		if(x[mid] > num){
			r = mid-1;
		} else {
			l = mid+1;
		}
	}
	return l;
}
ll ef2(ll num){
	ll l = 1,r = n,mid;
	while(l < r){
		mid = (l+r)/2;
		if(x[mid] < num){
			l = mid+1;
		} else {
			r = mid-1;
		}
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		cin>>n>>q;
		for(int i = 1;i <= n;i ++){
			scanf("%lld",&a[i]);
		}
		Maxx = -1e18;
		for(int i = 1;i <= n;i ++){
			scanf("%lld",&x[i]);
			mp[x[i]] = i;
			Maxx = max(Maxx,x[i]);
		}
		fx = 1;
		while(q--){
		scanf("%lld%lld%lld",&b,&y,&r);
			if(y > Maxx){
				printf("%lld ",b);
				break;
			}
//			while(r){
//				if(mp[y]){
//					if(b >= mp[y]){
//						b += a[mp[y]];
//						mp.erase(y);
//					} else {
//						fx *= -1;
//					}
//				}
//				if(fx == 1){
//					nxt = mp[ef(y)];
//				} else {
//					nxt = mp[ef2(y)];
//				}
//				r -= abs(y-nxt);
//				y = nxt;
//				if(r == 0){
//					if(b >= mp[y]){
//						b += mp[y];
//						mp.erase(y);
//						mp.erase(-y);
//					} else {
//						fx *= -1;
//					}
//				}
//			}
			printf("%lld ",b); 
		}
		printf("\n");
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2

*/

