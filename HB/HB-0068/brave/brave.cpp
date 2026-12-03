#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5*1e5+5;
ll c,t;
ll n,q;
ll a[N],x[N];
void read(){
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;i++)
		scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++)
		scanf("%lld",&x[i]);
}
ll find_place(ll p){
	ll l=1,r=n,mid=(l+r)/2;
	while(l<r){
		if(x[mid]<p)
			l=mid+1;
		else
			r=mid;
		mid=(l+r)/2;
	}
	return r;
}
ll get_a(ll nx,ll atk,ll now,ll r){
	ll time=0,flag=0,nr=nx,nl=nx-1;
	while(1){
		ll lc=0,rc=0;
		while(1){
			if(time+x[nr]-now>r || nr>n){
				flag=2;break;
			}
			if(atk>=a[nr]){
				atk+=a[nr];
				time+=x[nr]-now;
				now=x[nr];
				nr++;rc=1;
			}
			else{
				now=x[nr];
				break;
			}
		}
		if(flag==2) break;
		while(1){
			if(time+now-x[nl]>r || nl<1){
				flag=2;break;
			}
			if(atk>=a[nl]){
				atk+=a[nl];
				time+=now-x[nl];
				now=x[nl];
				nl--;lc=1;
			}
			else{
				now=x[nl];
				break;
			}
		}
		if(flag==2 || (lc==0 && rc==0)) break;
	}
	return atk;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		read();
		while(q--){
			ll b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			if(y>x[n]){
				printf("%lld ",b);
				continue;
			}
			if(15<=c && c<=17){
				ll atk=b;
				for(int i=1;i<=r;i++){
					if(x[i]-x[1]>r || x[i]>atk)
						break;
					atk+=x[i];
				}
				printf("%lld ",atk);
				continue;
			}
			ll f=find_place(y);
			cout << get_a(f,b,y,r) << " ";
		}
		printf("\n");
	}
	return 0;
}
