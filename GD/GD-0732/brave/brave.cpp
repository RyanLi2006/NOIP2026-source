#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll c,t,n,q,b,y,m;
struct zb{
	ll x,b;
}a[500006];
bool cmp(zb j,zb k){
	return j.x<k.x;
}
ll locate(ll l,ll r,ll index){
	ll mid=((l+r)>>1)+(l+r)%2;
	while(r>l){
		if(a[mid].x>index)r=mid-1;
		else l=mid;
		mid=((l+r)>>1)+(l+r)%2;
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld %lld",&c,&m);
	while(m--){
		a[0].x=-INT_MAX;
		a[0].b=0;
		scanf("%lld %lld",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i].b);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i].x);
		sort(a+1,a+n+1,cmp);
		a[n+1].b=0;
		a[n+1].x=a[n].x+1;
		while(q--){
			scanf("%lld %lld %lld",&b,&y,&t);
			ll lx=locate(0,n,y);
			bool toward=1,lock=0;
			ll rx=lx+1;
			t-=(a[rx].x-y);
			while(t>=0){
				if(toward){
					if(a[rx].b<=b){
						b+=a[rx].b;
						lock=0;
						if(rx>=n)break;
						t-=(a[rx+1].x-a[rx].x);
						rx++;
					}else{
						if(lock==1)break;
						toward=0;
						lock=1;
						t-=(a[rx].x-a[lx].x);
					}
				}else{
					if(a[lx].b<=b){
						b+=a[lx].b;
						lock=0;
						if(lx<=1)break;
						t-=(a[lx].x-a[lx-1].x);
						lx--;
					}else{
						if(lock==1)break;
						lock=1;
						toward=1;
						t-=(a[rx].x-a[lx].x);
					}
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

