#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define N 500005
ll C,T,n,q,b,y,r,a[N],x[N],s[N],f[N];
ll solve1(){
	ll L=0;
			if(y<x[1])L=0;
			else L=lower_bound(x+1,x+n+1,y)-x-1;
			ll R=L+1;
			ll t=0,g=b,p=y;
			bool lr=1;
			ll cnt=0;
			while(t<=r&&cnt<=2){
				if(lr){
					if(R>n){
						break;
					}
					t+=x[R]-p;
					if(t>r){
						break;
					}
					p=x[R];
					if(g>=a[R]){
						g+=a[R];
						R++;
						cnt=0;
					}else{
						lr=0;
						cnt++;
					}
				}else{
					if(L<1){
						break;
					}
					t+=p-x[L];
					if(t>r){
						break;
					}
					p=x[L];
					if(g>=a[L]){
						g+=a[L];
						L--;
						cnt=0;
					}else{
						lr=1;
						cnt++;
					}
				}
			}
			return g;
}
ll solve2(){
	ll R;
	if(y+r<x[1])return b;
	R=lower_bound(x+1,x+n+1,y+r)-x-1;
	if(x[R+1]==y+r)R++;
	ll p=0,k=min(R,n);
	while(p!=k){
		ll mid=(p+k+1)>>1;
		if(f[mid]<=b)p=mid;
		else k=mid-1;
	}
	return b+s[p];
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
		for(ll i=1;i<=n;i++)cin>>x[i];
		if(C>14&&C<=17){
			for(ll i=1;i<=n;i++)f[i]=a[i]-s[i-1];
			for(ll i=1;i<=n;i++)f[i]=max(f[i],f[i-1]);
		}
		for(ll i=1;i<=q;i++){
			cin>>b>>y>>r;
			if(C<=14||C>17)cout<<solve1()<<' ';
			else cout<<solve2()<<' ';
		}cout<<'\n';
	}
	return 0;
} 
