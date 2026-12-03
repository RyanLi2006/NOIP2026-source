#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+5;
ll a[N],x[N],b[N],y[N],rr[N];
ll n,q;
void init(){
	memset(a,0,sizeof a);
	memset(x,0,sizeof x);
	memset(b,0,sizeof b);
	memset(y,0,sizeof y);
	memset(rr,0,sizeof rr);
}
void solve(){
	init();
	cin>>n>>q;
	for(ll i=1;i<=n;i++) cin>>a[i];
	for(ll i=1;i<=n;i++) cin>>x[i];
	for(ll i=1;i<=q;i++) cin>>b[i]>>y[i]>>rr[i];
	for(ll i=1;i<=q;i++){
		ll pl=upper_bound(x+1,x+n+1,y[i])-x,dir=1,l=pl,r=pl,fight=b[i],time=rr[i];
		if(time<(x[pl]-y[i])){
			cout<<fight<<' ';
			continue;
		}
		else if(fight>=a[pl]){
			fight+=a[pl];
			time-=(x[pl]-y[i]);
		}
		else{
			dir=0;l=pl-1,r=pl-1;
			time-=(2*(x[pl]-y[i]));
			if(time<(y[i]-x[pl-1])){
				cout<<fight<<' ';
				continue;
			}
			else if(fight>=a[pl-1]){
				fight+=a[pl-1];
				time-=(y[i]-x[pl-1]);
				pl--;
			}
			else{
				cout<<fight<<' ';
				continue;
			}
		}
		while(time>=0&&pl<=n&&pl>=1){
			pl=r;time-=(r-l);
			while(dir==1){
				if(pl>=n) break;
				if(x[pl+1]-x[pl]>time){
					time=-1;
					break;
				}
				else if(fight>=a[pl+1]){
					fight+=a[pl+1];
					time-=(x[pl+1]-x[pl]);
					pl++;r++;
				}
				else{
					time-=(x[pl+1]-x[pl])*2;
					dir=0;
					break;
				}
			}
			if(time<=0||pl>=n||pl<=1) break;
			pl=l;time-=(r-l);
			while(dir==0){
				if(pl<=1) break;
				if(x[pl]-x[pl-1]>time){
					time=-1;
					break;
				}
				else if(fight>=a[pl-1]){
					fight+=a[pl-1];
					time-=(x[pl]-x[pl-1]);
					pl--;l--;
				}
				else{
					time-=(x[pl]-x[pl-1])*2;
					dir=1;
					break;
				}
			}
		}
		cout<<fight<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c,_;
	cin>>c>>_;
	while(_--) solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
