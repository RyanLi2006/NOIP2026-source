#include<bits/stdc++.h>
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin))?EOF:*p1++)
using namespace std;
using ll=long long;
uint8_t buf[1<<20],*p1,*p2;
inline void read(ll &x){
	x=0;
	ll f=1,c;
	for(c=gc();!isdigit(c);c=gc())
		if(c=='-')
			f=-1;
	for(;isdigit(c);c=gc())
		x=x*10+(c^48);
	x*=f;
}
const ll N=5e5+10;
ll c,t,n,q,a[N],x[N];
bool be[N];
ll found(ll b,bool d){
	ll l=0,r=N;
	while(l<r){
		if(d){
			ll mid=l+r>>1;
			if(mid<=n&&x[mid]<=b)
				l=mid+1;
			else r=mid;
		}
		else{
			ll mid=(l+r>>1)+1;
			if(mid<=n&&x[mid]<b)
				l=mid;
			else r=mid-1;
		}
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(c),read(t);
	while(t--){
//		printf("t:%lld\n",t);
		read(n),read(q);
		for(ll i=1;i<=n;i++)
			read(a[i]);
		for(ll i=1;i<=n;i++)
			read(x[i]);
		ll b,y,r;
		while(q--){
			ll ti=0,k=0,cb;
			bool d=true,sk=false,tc=false;
			if(c==18||c==19){
				if(sk){
					printf("%lld ",b);
					continue;
				}
				else sk=true;
			}
			read(b),read(y),read(r);
			memset(be,false,sizeof(be));
			while(ti<r){
				ll l=found(y,d);
				if(!l||l==n+1&&d||l==n&&!d)
					break;
				while(be[l])
					l=found(x[l],d);
				ti+=abs(x[l]-y);
				y=x[l];
//				printf("\n22222t:%lld r:%lld l:%lld y:%lld \n",ti,r,l,y);
				if(ti>r)
					break;
				if(b>=a[l]){
//					printf("\n33333a:%lld b:%lld x:%lld l:%lld\n",a[l],b,x[l],l);
					b+=a[l];
					be[l]=true;
					++k;
					if(k==n)
						break;
					
//					printf("\n44444a:%lld b:%lld x:%lld l:%lld\n",a[l],b,x[l],l);
				}
				else{
					d=!d;
					if(tc&&b==cb)
						break;
					tc=true;
					cb=b;
				}
//				printf("11111t:%lld r:%lld ",ti,r);
			}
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
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
