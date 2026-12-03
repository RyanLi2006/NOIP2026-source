#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=6e5+10;
ll c,T,a[N],x[N],sum[N],px[N],pre[N],suf[N];
void solve(){
	ll n,q;
	cin>>n>>q;
	for(ll i=0;i<=n+5;i++){
		a[i]=x[i]=sum[i]=px[i]=0;
		pre[i]=suf[i]=-1e9;
	}
	for(ll i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	for(ll i=1;i<=n;i++)
		pre[i]=max(pre[i-1],a[i]);
	for(ll i=2;i<=n;i++)
		px[i]=px[i-1]+x[i]-x[i-1];
	for(ll i=n;i>=1;i--)
		suf[i]=max(suf[i+1],a[i]);
	for(ll i=1;i<=n;i++)
		cin>>x[i];
	while(q--){
		ll b,y,r;
		cin>>b>>y>>r;
		ll ri=upper_bound(x+1,x+n+1,y)-x;
		ll le=ri-1;
		while(r>0){
			bool flag=false;
			if(ri>n||abs(y-x[ri])>r)
				break;
			if(b>=suf[ri]){
				r-=abs(y-x[ri]);
				b+=a[ri];
				if(r==0)
					break;
				ll L=ri+1,R=n,pos,mid;
				if(L>R)
					break;
				while(L<=R){
					mid=L+R>>1;
					if(px[mid]-px[ri]<=r){
						pos=mid;
						L=mid+1;
					}
					else
						R=mid-1;
				}
				b+=sum[pos]-sum[ri];
				break;
			}
			while(ri<=n&&abs(y-x[ri])<=r&&b>=a[ri]){
				b+=a[ri];
				r-=abs(y-x[ri]);
				y=x[ri];
				ri++;
				flag=true;
			}
			if(ri>n)
				break;
			if(le<1||abs(y-x[le])>r)
				break;
			if(b>=pre[le]){
				r-=abs(y-x[le]);
				b+=a[le];
				if(r==0)
					break;
				ll L=1,R=le-1,pos,mid;
				if(L>R)
					break;
				while(L<=R){
					mid=L+R>>1;
					if(px[le]-px[mid]<=r){
						pos=mid;
						R=mid-1;
					}
					else
						L=mid+1;
				}
				b+=sum[le-1]-sum[pos-1];
				break;
			}
			while(le>=1&&abs(y-x[le])<=r&&b>=a[le]){
				b+=a[le];
				r-=abs(y-x[le]);
				y=x[le];
				le--;
				flag=true;
			}
			if(le<1)
				break;
			if(!flag)
				break;
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)
		solve();
	return 0;
}
