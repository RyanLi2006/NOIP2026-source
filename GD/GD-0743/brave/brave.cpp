#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll x[500010],v[1000010],c,T,t=500000,s[500010][2];
vector<ll> a(500010);
void solve(){
	memset(v,0,sizeof(v));
	ll n,q;
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	for(int i=1;i<=n;i++){
		scanf("%lld",&x[i]);
		v[x[i]+t]=a[i];
	}
	for(int i=1;i<=q;i++){
		ll b,y,r,st=1;
		scanf("%lld%lld%lld",&b,&y,&r);
		y+=t;
		for(int j=1;j<=r;j++){
			y+=st;
			if(v[y]){
				if(b>=v[y]){
					b+=v[y];
					continue;
				}
				else{
					st=-st;
				}
			}
		}
		printf("%lld ",b);
	}
}
void solve1(){
	ll n,q,ma=0;
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		
	}
	vector<ll> e=a;
	for(int i=1;i<=n;i++){
		scanf("%lld",&x[i]);
		ma=max(x[i],ma);
		
	}
	for(int i=1;i<=q;i++){
		a=e;
		ll b,y,rr;
		scanf("%lld%lld%lld",&b,&y,&rr);
		if(y>ma){
			cout<<b<<" ";
			continue;
		}
		
		ll l=0;
		for(int j=1;j<=n;j++){
			if(x[j]>y){
				l=j;
				break;
			}
		}
		ll st=1,st1=1;
		rr=rr-(x[l]-y);
		if(rr<0){
			cout<<b<<" ";
			continue;
		}
		if(b>=a[l]){
			b+=a[l];
			a[l]=0;
			
		}
		else{
			rr-=(x[l]-y);
			st1=-1;
			
		}
		if(b<a[l]&&b<a[l-1]){
			cout<<b<<" ";
			continue;
		}
		while(l<=n&&l>=0){
			rr=rr-abs(x[l+st1]-x[l]);
			if(rr<0){
				break;
			}

			if(a[l+st1]<=b){
				
				l+=st1;
				b+=a[l];
				a[l]=0;
				continue;
			}
			if(a[l+st1]>b){
				l=l+st1;
				
				
				if(st1==1){
					st1=-1;
				}
				else{
					st1=1;
				}
				continue;
			}
			if(v[l+st1]>=2){
				break;
			}
		}
		cout<<b<<" ";
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		
		solve1();
		printf("\n");
	}
} 
