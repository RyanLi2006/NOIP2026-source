#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int man=500005;
int c,T;ll n,q,a[man],x[man],lim[man],sum[man],fir[man];int ok=0;
void solve2(){
	lim[0]=a[0]=sum[0]=0ll;
	for(int i=1;i<=n;i++) lim[i]=max(a[i],lim[i-1]+a[i-1]),sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) fir[i]=lim[i]-sum[i-1];
	
//	for(int i=1;i<=n;i++) cout<<fir[i]<<' ';cout<<'\n';
	
	for(int zz=1;zz<=q;zz++){
		ll b,y,r;cin>>b>>y>>r;
		if(x[1]-y>r){cout<<b;if(zz<q) cout<<' ';continue;}
		if(a[1]>b){cout<<b;if(zz<q) cout<<' ';continue;}
		ll rmax=y+r;int L=1,R=n,loc;
		while(L<=R){
			int mid=(L+R)/2;
			if(x[mid]<=rmax) loc=mid,L=mid+1;
			else R=mid-1;
		}
		if(b>=fir[loc]) b+=sum[loc];
		else{
			L=1;R=loc;
			while(L<=R){
				int mid=(L+R)/2;
				if(b>=fir[mid]) loc=mid,L=mid+1;
				else R=mid-1;
			}
			b+=sum[loc];
		}
		cout<<b;if(zz<q) cout<<' ';
	}
	cout<<'\n';
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];//攻击力 
	for(int i=1;i<=n;i++) cin>>x[i];//坐标 
	
	if(c>=15&&c<=17){solve2();return;}
	
	for(int zz=1;zz<=q;zz++){
		ll b,y,r;cin>>b>>y>>r;
		if(y>x[n]){cout<<b;if(zz<q) cout<<' ';continue;}
		int now,dir=1;
		for(int i=1;i<=n;i++) if(x[i]>y){now=i;break;}
		
		if(x[now]-y>r){cout<<b;if(zz<q) cout<<' ';continue;}
		
		int L=now-1,R=now;//cout<<"now="<<now<<'\n';
		r-=(x[now]-y);
		for(int i=1;i<=n+n;i++){
			if(b>=1ll*a[now]){
				b+=1ll*a[now];
				if(dir==1){
					if(now==n) break;
					if(r>=x[now+1]-x[now]) r=r-(x[now+1]-x[now]),now++,R=now;
					else break;
				}
				else{
					if(now==1) break;
					if(r-(x[now]-x[now-1])>=0ll) r=r-(x[now]-x[now-1]),now--,L=now;
					else break;
				}
			}
			else{
				if(dir==1){
					R=now;
					if(r-(x[now]-x[L])>=0ll) r=r-(x[now]-x[L]),now=L;
					else break;
					dir=-1;
				}
				else{
					L=now;
					if(r-(x[R]-x[now])>=0ll) r=r-(x[R]-x[now]),now=R;
					else break;
					dir=1;
				}
			}
//			cout<<r<<'\n';
		}
		cout<<b;if(zz<q) cout<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
/*
0 1
6 1
9 19 2 6 14 29
-1000000000 -600000000 -200000000 200000000 600000000 1000000000 
3 -1000000001 1000000000000000

ans:37 
*/