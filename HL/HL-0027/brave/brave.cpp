#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll C,T;
ll n,m;
struct node{
	ll a;
	ll x;
	ll p;
	node(){}
	node(ll v) {x=v;}
	bool operator < (const node & t) const {
		return x<t.x;
	}
}a[500009],b[500009];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(ll i=1;i<=n;i++){
			scanf("%lld",&b[i].a);
		}
		for(ll i=1;i<=n;i++){
			scanf("%lld",&b[i].x);
			b[i].p=i;
		}
		for(ll i=1;i<=m;i++){
			ll f,p,t;
			scanf("%lld%lld%lld",&f,&p,&t);
			for(int i=1;i<=n;i++){
				a[i]=b[i];
			}
			int np=(upper_bound(a+1,a+1+n,node(p))-a);
			t-=a[np].x-p;
			p=a[np].p;
			bool bol=1;
			int tim=0;
			while(t>=0&&(p>0&&p<n+1)){
				//cout<<p<<endl;
				if(a[p].a>f){
					bol=!bol;
					tim++;
					if(bol){
						t-=abs(a[p+1].x-a[p].x);
						p++;
					} else {
						t-=abs(a[p].x-a[p-1].x);
						p--;
					}
					if(tim>5) break;
					//cout<<" "<<abs(a[a[p].R].x-a[p].x)<<endl;
				} else {
					f+=a[p].a;
					tim=0;
					a[p].a=0;
					if(bol){
						t-=abs(a[p+1].x-a[p].x);
						p++;
					} else {
						t-=abs(a[p].x-a[p-1].x);
						p--;
					}
					//cout<<" "<<abs(a[a[p].R].x-a[p].x)<<endl;
				}
			}
			printf("%lld ",f);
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
