//T2 qwq
#include<bits/stdc++.h>
#define rep(i,s,e) for(int i=(s);i<=e;++i)
#define _rep(i,s,e) for(int i=(s);i<e;++i)
#define rev(i,s,e) for(int i=(s);i>=e;--i)
using namespace std;
typedef long long ll;
const int N=5e5+10;
int n,q,y,r,a[N],x[N];
ll sum[N],b;
void solve(int id) {
	scanf("%d%d",&n,&q);
	rep(i,1,n) scanf("%d",&a[i]);
	rep(i,1,n) scanf("%d",&x[i]);
	if(id>=15&&id<=17) {
		
	}
	rep(i,1,n) sum[i]=sum[i-1]+x[i];
	ll t;
	ll t1,t2=0;
	while(q--) {
		scanf("%d%lld%d",&b,&y,&r);//attack coord time
		t1=t=lower_bound(x+1,x+1+n,y)-x;//
		t2=t-1;
		if(t>n) {
			printf("%lld ",b);
			continue;
		}
		r-=x[t]-y;
		while(r>=0) {
			rep(i,t1,n) {
				r-=x[i]-x[t];
				if(r<0) {
					printf("%lld ",b);
					goto end;
				}
				if(b<a[i]) break;
				b+=a[i];
				t=i;
				if(i==n) {
					printf("%lld ",b);
					goto end;
				}
			}
			r-=x[t]-x[t2];
//			swap(t1,t);
			t1=t,t=t2;
			rev(i,t2,1) {
				r-=x[t]-x[i];
				if(r<0) {
					printf("%lld ",b);
					goto end;
				}
				if(b<a[i]) break;
				b+=a[i];
				t=i;
				if(i==1) {
					printf("%lld ",b);
					goto end;
				}
			}
			r-=x[t1]-x[t];
			t2=t,t=t1;
			if(b<a[t1]&&b<a[t2]) {
				printf("%d ",b);
				goto end;
			}
		}
		if(r<0) printf("%lld ",b);
		end:;
	}
	printf("\n");
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T,id;
	scanf("%d%d",&id,&T);while(T--) solve(id);
	return 0;
}
//well,i only write ...................