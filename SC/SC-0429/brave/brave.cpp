#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,q,b,y,r,dir=1,cnt;
struct stu{
	ll a,x;
}m[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(ll i=1;i<=n;i++) scanf("%lld",&m[i].a);
		for(ll i=1;i<=n;i++) scanf("%lld",&m[i].x);
		m[n+1].a=0,m[n+1].x=m[n].x,m[0].a=0,m[0].x=m[1].x;
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&r);
			dir=1,cnt=0;
			ll L=1,R=n;
			if(y<m[1].x){
				L=0,R=1;
				if(m[1].a>b){ printf("%lld ",b);continue;}
			}
			else if(y>m[n].x){ printf("%lld ",b);continue;}
			else
				while(L<R-1){
					ll mid=(L+R)/2;
					if(m[mid].x<y) L=mid;
					else R=mid;
				}
			while(r){
				if(cnt==2) break;
				if(dir==1){
					if(m[R].x<=y||m[R].x>y+r) break;
					if(b>=m[R].a) b+=m[R].a,m[R].a=0,r-=m[R].x-y,y=m[R].x,R++,cnt=0;
					else dir=-1,cnt++,r-=m[R].x-y;
				}else{
					if(m[L].x>=y||m[L].x<=y-r) break;
					if(b>=m[L].a) b+=m[L].a,m[R].a=0,r-=y-m[L].x,y=m[L].x,L--,cnt=0;
					else dir=1,cnt++,r-=y-m[L].x;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}