#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+5,inf=1e18;
ll a[N],x[N],s[N],mx[N];
ll c,n,q;
void sol1(){
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	mx[0]=0;
	for(int i=1;i<=n;i++) mx[i]=max(mx[i-1],a[i]-s[i-1]);
	while(q--){
		ll b,y,dis;
		cin>>b>>y>>dis;
		ll l=1,r=n,mid,ans=0;
		while(l<=r){
			mid=l+r>>1;
			if(x[mid]-y>dis||b<mx[mid]) r=mid-1;
			else ans=mid,l=mid+1;
		}
		cout<<b+s[ans];
		if(q) cout<<' ';
	}
	cout<<'\n';
}
void sol2(){
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	a[0]=a[n+1]=inf;
	s[n+1]=0;
	while(q--){
		ll b,y,dis;
		cin>>b>>y>>dis;
		int r=upper_bound(x+1,x+n+1,y)-x,l=r-1;
		if(x[n]<y) r=n+1,l=n; 
		ll dir=1,nw=y;
		while(1){
			if(b>=30){
				if(dir==1){
					ll L=r,R=n,mid,ans=r-1;
					while(L<=R){
						mid=L+R>>1;
						if(x[mid]-nw<=dis) ans=mid,L=mid+1;
						else R=mid-1;
					}
					b+=s[ans]-s[r-1];
				}
				else{
					ll L=1,R=l,mid,ans=l+1;
					while(L<=R){
						mid=L+R>>1;
						if(nw-x[mid]<=dis) ans=mid,R=mid-1;
						else L=mid+1;
					}
					b+=s[l]-s[ans-1];
				}
				break;
			}
			if(b<min(a[l],a[r])) break;
			if(dir==1){
				if(r>n) break;
				ll pos=x[r],g=a[r];
				dis-=pos-nw;
				if(dis<0) break;
				nw=pos;
				if(b<g) dir=0;
				else r++,b+=g; 
			}
			else{
				if(l<1) break;
				ll pos=x[l],g=a[l];
				dis-=nw-pos;
				if(dis<0) break;
				nw=pos;
				if(b<g) dir=1;
				else l--,b+=g; 
			}
		}
		cout<<b;
		if(q) cout<<' ';
	}
	cout<<'\n';
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	if(15<=c&&c<=17){
		sol1();
		return;
	}
	if(10<=c&&c<=12){
		sol2();
		return;
	}
	while(q--){
		ll b,y,dis;
		cin>>b>>y>>dis;
		int r=upper_bound(x+1,x+n+1,y)-x,l=r-1;
		if(x[n]<y) r=n+1,l=n; 
		ll dir=1,nw=y;
		while(1){
			if(b<min(a[l],a[r])) break;
			if(dir==1){
				if(r>n) break;
				ll pos=x[r],g=a[r];
				dis-=pos-nw;
				if(dis<0) break;
				nw=pos;
				if(b<g) dir=0;
				else r++,b+=g; 
			}
			else{
				if(l<1) break;
				ll pos=x[l],g=a[l];
				dis-=nw-pos;
				if(dis<0) break;
				nw=pos;
				if(b<g) dir=1;
				else l--,b+=g; 
			}
		}
		cout<<b;
		if(q) cout<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
