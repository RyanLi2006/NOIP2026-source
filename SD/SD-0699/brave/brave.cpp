#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ld double
#define pal pair<ll,ll>
#define fi first
#define se second
const ll INF=0x3f3f3f3f3f3f3f3f;
const ll N=5e5+10;
const ll MOD=1e9+7;
ll C,ma=0;
ll n,q,b[N],t=0,c[N];
pal a[N];
void Solve(){
	cin>>n>>q;
	ma=0;
	for(int i=1;i<=n;i++)cin>>a[i].fi;
	for(int i=1;i<=n;i++){
		cin>>a[i].se;	
		ma=max(ma,a[i].fi);
		b[i]=b[i-1]+a[i].fi;
		c[i]=max(c[i-1],a[i].fi-b[i-1]);
	}
	if(C<=25){
		while(q--){
			ll x,y,z;
			cin>>x>>y>>z;
			if(y<a[1].se){
				ll l=1,r=n;
				while(l<r){
					ll mid=(l+r+1)/2;
					if(a[mid].se-y<=z&&c[mid]<=x)l=mid;
					else r=mid-1;
				}
				if(a[1].se-y>z||c[1]>x){
					cout<<x;
					if(q>=1)cout<<' ';
				}else{
					cout<<x+b[l];
					if(q>=1)cout<<' ';
				}
			}else{
				t=0;
				ll l=1,r=n;
				if(y<a[1].se)l=0;
				else if(y>a[n].se)l=n;
				else{
					while(l<r){
						ll mid=(l+r+1)/2;
						if(y>=a[mid].se)l=mid;
						else r=mid-1;
					}
				}
				r=l+1;
				ll as=0;
				for(int i=1;i<=n;i++){
					if((as==0&&r==n+1)||(as==1&&l==0))break;
					if(x>=ma){
						if(as==0){
							ll lr=1,rr=n;
							while(lr<rr){
								ll mid=(lr+rr+1)/2;
								if(a[mid].se-y<=z)lr=mid;
								else rr=mid-1;
							}
							if(a[1].se-y>z)break;
							if(lr>=r)x=x+b[lr]-b[r-1];
						}else{
							ll lr=1,rr=n;
							while(lr<rr){
								ll mid=(lr+rr)/2;
								if(y-a[mid].se<=z)rr=mid;
								else lr=mid+1;
							}
							if(y-a[n].se>z)break;
							if(l>=rr)x=x+b[l]-b[rr-1];
						}
						break;
					}
					z-=abs(y-(as?a[l].se:a[r].se));
					if(z<0||(as==1&&l==0)||(as==0&&r==n+1))break;
					y=(as?a[l].se:a[r].se);
					if(x>=(as?a[l].fi:a[r].fi)){
						x+=(as?a[l].fi:a[r].fi);
						if(as)l--;
						else r++;
					}else{
						as^=1;
						z-=abs(y-(as?a[l].se:a[r].se));
						if(z<0||(as==1&&l==0)||(as==0&&r==n+1))break;
						y=(as?a[l].se:a[r].se);
						if(x>=(as?a[l].fi:a[r].fi)){
							x+=(as?a[l].fi:a[r].fi);
							if(as)l--;
							else r++;
						}else{
							as^=1;
							z-=abs(y-(as?a[l].se:a[r].se));
							if(z<0||(as==1&&l==0)||(as==0&&r==n+1))break;
							y=(as?a[l].se:a[r].se);
							if(x>=(as?a[l].fi:a[r].fi)){
								x+=(as?a[l].fi:a[r].fi);
								if(as)l--;
								else r++;
							}else{
								break;
							}
						}
					}
				}
				cout<<x;
				if(q>=1)cout<<' ';
			}
		}
		cout<<'\n';
		return;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll T;cin>>C>>T;
	while(T--)Solve();
	return 0;
}
