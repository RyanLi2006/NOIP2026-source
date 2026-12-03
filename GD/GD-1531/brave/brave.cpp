#include <iostream>
#include <algorithm>
using namespace std;
#define ll long long
const ll N=5e5+10;
const ll INF=1e18;
ll a[N],x[N];
struct js{
	ll rr,bb,id;
}ar[N],ab[N];
ll ans[N];
bool cmpr(js xx,js yy){
	return xx.rr<yy.rr;
}
bool cmpb(js xx,js yy){
	return xx.bb<yy.bb;
}
void solve(ll c){
	ll n,q;
	cin>>n>>q;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
	}
	for(ll i=1;i<=n;i++){
		cin>>x[i];
	}
	x[0]=-INF;
	x[n+1]=INF;
	if((c>=15)&&(c<=17)){
		for(ll i=1;i<=q;i++){
			ll b,y,r;
			cin>>b>>y>>r;
			r-=x[1]-y;
			ar[i].rr=ab[i].rr=r;
			ar[i].bb=ab[i].bb=b;
			ar[i].id=ab[i].id=i;
			ans[i]=-1;
		}
		sort(ar+1,ar+q+1,cmpr);
		sort(ab+1,ab+q+1,cmpb);
		ll ir=1,ib=1,dx=1,gj=0;
		while((ir<=q)&&(ar[ir].rr<0)){
			ans[ar[ir].id]=ar[ir].bb;
			ir++;
		}
		while((ir<=q)&&(ib<=q)&&(dx<=n)){
			while((ib<=q)&&(ab[ib].bb+gj<a[dx])){
				if(ans[ab[ib].id]==-1){
					ans[ab[ib].id]=ab[ib].bb+gj;
				}
				ib++;
			}
			if(ib>q){
				break;
			}
			gj+=a[dx];
			dx++;
			while((ir<=q)&&(ar[ir].rr<x[dx]-x[1])){
				if(ans[ar[ir].id]==-1){
					ans[ar[ir].id]=ar[ir].bb+gj;
				}
				ir++;
			}
		}
		for(ll i=1;i<=q;i++){
			if(ans[ar[i].id]==-1){
				ans[ar[i].id]=ar[i].bb+gj;
			}
		}
		for(ll i=1;i<=q;i++){
			cout<<ans[i]<<" ";
		}
		cout<<endl;
		return;
	}
	while(q--){
		ll b,y,r;
		cin>>b>>y>>r;
		ll fx=1;
		ll dx=upper_bound(x+1,x+n+1,y)-x;
		ll lf=dx,rg=dx,sy=dx;
		bool st=false;
		while(r>=0){
			if(fx==1){
				if(st&&(lf==sy)){
					break;
				}
				st=true;
				sy=lf;
				ll i=rg;
				while(i<=n){
					r-=x[i]-y;
					if(r<0){
						break;
					}
					y=x[i];
					if(a[i]<=b){
						b+=a[i];
					}
					else{
						fx=-1;
						break;
					}
					i++;
				}
				if(i>n){
					break;
				}
				rg=i;
			}
			else{
				ll i=lf;
				while(i>1){
					r-=y-x[i-1];
					if(r<0){
						break;
					}
					y=x[i-1];
					if(a[i-1]<=b){
						b+=a[i-1];
					}
					else{
						fx=1;
						break;
					}
					i--;
				}
				if(i<=1){
					break;
				}
				lf=i;
			}
		}
		cout<<b<<" ";
	}
	cout<<endl;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll c,t;
	cin>>c>>t;
	while(t--){
		solve(c);
	}
	return 0;
}
