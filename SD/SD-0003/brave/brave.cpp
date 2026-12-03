#include<bits/stdc++.h>
#define ll long long
#define N 500010
using namespace std;
ll T,n,q,b,y,t,l,r,a[N],x[N],s[N],pr[N][32],nx[N][32];
int main(){
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	for(cin>>T>>T;T--;){
		cin>>n>>q,x[0]=-1e18,a[0]=a[n+1]=x[n+1]=1e18;
		for(ll i=1;i<32;i++)nx[n+1][i]=n+1;
		for(ll i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
		for(ll i=1;i<=n;i++)cin>>x[i];
		for(ll i=1;i<=n;i++)for(ll j=0;j<32;j++)pr[i][j]=a[i]<1ll<<j?pr[i-1][j]:i;
		for(ll i=n;i;i--)for(ll j=0;j<32;j++)nx[i][j]=a[i]<1ll<<j?nx[i+1][j]:i;
		for(;q--;){
			cin>>b>>y>>t,r=lower_bound(x+1,x+n+1,y)-x,l=r-1;
			for(ll tl=l,tr=r,v;t>=x[r]-y;tl=l,tr=r){
				for(t-=x[r]-y,y=x[r];b>=a[r];){
					b+=a[r],v=min(__lg(b),30ll),r++;if(t<x[r]-y){t=0;break;}t-=x[r]-y,y=x[r];
					if(t>=x[nx[r][v]]-x[r])b+=s[nx[r][v]-1]-s[r-1],t-=x[nx[r][v]]-x[r],r=nx[r][v],y=x[r];
					else{tr=r,r=upper_bound(x+1,x+n+1,x[r]+t)-x-1,b+=s[r]-s[tr-1],t=0;break;}
				}y=x[r];if(t<y-x[l])break;
				for(t-=y-x[l],y=x[l];b>=a[l];){
					b+=a[l],v=min(__lg(b),30ll),l--;if(t<y-x[l]){t=0;break;}t-=y-x[l],y=x[l];
					if(t>=x[l]-x[pr[l][v]])b+=s[l]-s[pr[l][v]],t-=x[l]-x[pr[l][v]],l=pr[l][v],y=x[l];
					else{tl=l,l=lower_bound(x+1,x+n+1,x[l]-t)-x,b+=s[tl]-s[l-1],t=0;break;}
				}y=x[l];if(tl==l&&tr==r)break;
			}cout<<b<<" \n"[!q];
		}
	}
	return 0;
}