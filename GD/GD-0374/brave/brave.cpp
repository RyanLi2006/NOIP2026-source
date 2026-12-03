#include<bits/stdc++.h>
using namespace std;
const int N=5e5+50;
typedef long long ll;
int c,T;
int n,q;
struct node{
	int pre,nxt;
	ll x,p;
}a[N];
ll P[N];
ll F[N],Rx[N];
inline ll cal(ll x,int p,ll t){
	if(p>P[n])return x;
	int np=lower_bound(P+1,P+n+1,p)-P;
	t-=P[np]-p;
	if(t<0)return x;
	p=P[np];
	bool f=1;
	bool lst=0;
	for(int i=1;i<=n;i++){
		a[i].pre=i-1;
		a[i].nxt=i+1;
	}
	a[n].nxt=0;
	while(t>=0){
		if(!np)return x;
		if(x>=a[np].x){
			lst=0;
			x+=a[np].x;
			a[a[np].nxt].pre=a[np].pre;
			a[a[np].pre].nxt=a[np].nxt;
			if(f){
				t-=P[a[np].nxt]-P[np];
				np=a[np].nxt;
			}else{
				t-=P[np]-P[a[np].pre];
				np=a[np].pre;
			}
		}else{
			if(lst)return x;
			lst=1;
			if(f){
				t-=P[np]-P[a[np].pre];
				np=a[np].pre;
			}else{
				t-=P[a[np].nxt]-P[np];
				np=a[np].nxt;
			}
			f=!f;
		}
	}
	return x;
}
void work(){
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i].x);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i].p),P[i]=a[i].p;
	if(c>=15&&c<=17){
		for(int i=1;i<=n;i++)F[i]=F[i-1]+a[i].x;
		Rx[1]=a[1].x;
		ll nx=a[1].x*2;
		for(int i=2;i<=n;i++){
			if(a[i].x<=nx){
				Rx[i]=Rx[i-1];
				nx+=a[i].x;
			}else{
				Rx[i]=Rx[i-1]+a[i].x-nx;
				nx=a[i].x*2;
			}
		}
		for(int i=1;i<=q;i++){
			ll x,p,t;
			scanf("%lld%lld%lld",&x,&p,&t);
			int l=0,r=n+1;
			while(l+1<r){
				int mid=(l+r)>>1;
				if(Rx[mid]<=x&&P[mid]-p<=t)l=mid;
				else r=mid;
			}
			printf("%lld",F[l]+x);
			if(i!=q)printf(" ");
		}
		printf("\n");
		return;
	}
	for(int i=1;i<=q;i++){
		ll x,p,t;
		scanf("%lld%lld%lld",&x,&p,&t);
		printf("%lld",cal(x,p,t)); 
		if(i!=q)printf(" ");
	}
	printf("\n");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--)work(); 
	return 0;
}

