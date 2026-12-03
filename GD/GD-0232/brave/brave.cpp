#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define inf 1e18
const int N=6*1e5;
int c,t;
ll n,q;
ll a[N];
ll as[N];
ll x[N];
ll b[N];
ll lb[N]; 
ll y[N];
ll r[N];
ll cnt=0;

ll solve(ll b,ll y,ll r){
	ll s=0;
	for(int i=n+1;i>=0;i--){
		if(y<=x[i]){
			s=i;		
		}
	}
	ll le=s-1,re=s;
	bool f=1;
	bool pd=1;
	ll tr=x[s]-y;
	if(tr>r) return b;
	for(int t=1;t<=n;t++){
		if(f){
			if(b>=a[re]){
				b+=a[re];
				++re;
				if(re==n+1) return b;
				tr+=x[re]-x[re-1];
				if(tr>r) return b;
				pd=1;
			}
			else{
				if(pd==0) return b;
				pd=0;
				f=(!f);
				tr+=x[re]-x[le];
				if(tr>r) return b;
			}
		}
		else{
			if(b>=a[le]){
				b+=a[le];
				--le;
				if(le==0) return b;
				tr+=x[le+1]-x[le];
				if(tr>r) return b;
				pd=1;
			}
			else{
				if(pd==0) return b;
				pd=0;
				f=(!f);
				tr+=x[re]-x[le];
				if(tr>r) return b;
			}
		}
	}
	return b;
}
ll wl[100],wp=0;
void fw(ll x){
	if(x==0){
		putchar('0');
		putchar(' ');
		return;
	}
	wp=0;
	while(x!=0){
		wl[++wp]=x%10;
		x/=10;
	}
	for(wp;wp>0;--wp){
		putchar(wl[wp]+'0');
	}
	putchar(' ');
	return;
}
ll aaa=0;

ll bs(ll x){
	ll l=0,r=n,mid;
	while(l<r){
		mid=(l+r+1)/2;
		if(lb[mid]>x){
			r=mid-1;
		}
		else l=mid;
	}
	return l;
}
int main(){
	ios::sync_with_stdio(false);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n;
		x[n+1]=inf;
		x[0]=-inf;
		cin>>q;
		for(int i=1;i<=n;i++){
			//scanf("%lld",a+i);
			cin>>a[i];
			as[i]=as[i-1]+a[i]; 
		}
		if(c==18 || c==19){
			lb[0]=-inf;
			lb[1]=a[1];
			for(int i=2;i<=n;i++){
				lb[i]=max(lb[i-1],a[i]-as[i-1]);
			}
		}
		for(int i=1;i<=n;i++){
			//scanf("%lld",x+i);
			cin>>x[i];
			x[i]+=1e9+10;
		}
		ll tmp;
		for(int i=1;i<=q;i++){
			//scanf("%lld %lld %lld",b+i,y+i,r+i);
//			printf("%lld ",solve(b[i],y[i],r[i]));
			cin>>b[i]>>y[i]>>r[i];
			if(c==18 || c==19){
				ll tp=bs(b[i]);
				if(tp!=0) fw(lb[tp]);
				else fw(b[i]);
				continue;
			}
			y[i]+=1e9+10;
			tmp=solve(b[i],y[i],r[i]);
			fw(tmp);
		}
		putchar('\n');
		for(int i=0;i<=n;++i) a[i]=0,x[i]=0;
		for(int i=0;i<=q;++i) b[i]=y[i]=r[i]=0; 
	}
	return 0;
}
