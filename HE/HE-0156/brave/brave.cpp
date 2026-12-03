#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t;
const ll N=5e5+4;
ll n,q;
ll b,y,r;
ll x[N],a[N];
ll read(){
	ll f=1,m=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		m*=10;
		m+=c-'0';
		c=getchar();
	}
	return f*m;
}
bool vis[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();t=read();
	while(t--){
		n=read();q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		for(ll i=1;i<=n;i++){
			ll xx=read();x[i]=xx;
		}
		while(q--){
			b=read();y=read();r=read();
			ll start=upper_bound(x+1,x+n+1,y)-x;
			ll fa=1;//1为正向，0为反向 
			ll pr=start,pl=pr-1;
			while(r>=0){
				if(a[pr]>b&&a[pl]>b){
					printf("%lld ",b);break;
				}
				if(fa){
					ll road=x[pr]-y;
					if(r<road||pr>n){
						printf("%lld ",b);break;
					}
					else{
						r-=road;y+=road;
						if(a[pr]<=b){
							b+=a[pr];pr++;
						}
						else{
							fa=0;
						}
					}
				}
				else{
					ll road=y-x[pl];
					if(r<road||pl<1){
						printf("%lld ",b);break;
					}
					else{
						r-=road;y-=road;
						if(a[pl]<=b){
							b+=a[pl];pl--;
						}
						else{
							fa=1;
						}
					}
				}
			}
		}
		for(ll i=1;i<=n;i++){
			a[i]=0;x[i]=0;
		}
		printf("\n");
	}
}
