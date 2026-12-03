#include <bits/stdc++.h>
#define inf (0x3f3f3f3f3f3f3f3f)
#define pb push_back
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pii;
const ll N=5e5+10;
ll cc,t,n,q,b,y,ti,a[N],x[N],s[N],you[N][21],zuo[N][21];
ll ss(ll l,ll r){
	return s[r]-s[l-1];
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>cc>>t;ll rp=13579246810;rp++;rp++;rp++;rp++;rp++;rp++;rp++;rp++;rp++;rp++;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i) cin>>a[i],s[i]=s[i-1]+a[i],you[i][0]=zuo[i][0]=a[i];
		for(int i=1;i<=n;++i) cin>>x[i];
		for(int len=1;(1<<len)<=n;++len)
			for(int i=1,j=(1<<len);j<=n;++i,++j)
				you[i][len]=max(you[i][len-1],you[i+(1<<(len-1))][len-1]-ss(i,i+(1<<(len-1))-1)),
				zuo[j][len]=max(zuo[j][len-1],zuo[j-(1<<(len-1))][len-1]-ss(j,j-(1<<(len-1))+1));
		while(q--){
			cin>>b>>y>>ti;
			ll l=lower_bound(x+1,x+1+n,y)-x-1,r=lower_bound(x+1,x+1+n,y)-x;
			bool f=1;
			while(ti){
				if(a[l]>b&&a[r]>b) break;
				if(f==1&&((x[r]-y>ti)||(r==n+1))) break;
				if(f==0&&((y-x[l]>ti)||(l==0))) break;
				if(f==1){
					ti-=x[r]-y;
					y=x[r];
					if(a[r]>b){
						f=0;
					}
					else{
						ll j=0;
						while(r+(1<<(j+1))-1<=n&&you[r][j+1]<=b&&x[r+(1<<(j+1))-1]-y<=ti) ++j;
						for(int i=j;i>=0;--i) if(r+(1<<i)-1<=n&&you[r][i]<=b&&x[r+(1<<i)-1]-y<=ti)
						ti-=x[r+(1<<i)-1]-y,b+=ss(r,r+(1<<i)-1),y=x[r+(1<<i)-1],r+=(1<<i);
					}
				}
				else{
					ti-=y-x[l];
					y=x[l];
					if(a[l]>b){
						f=1;
					}
					else{
						ll j=0;
						while((l>>(j+1))&&zuo[l][j+1]<=b&&y-x[l-(1<<(j+1))+1]<=ti) ++j;
						for(int i=j;i>=0;--i) if((l>>i)&&zuo[l][i]<=b&&y-x[l-(1<<i)+1]<=ti)
						ti-=y-x[l-(1<<i)+1],b+=ss(l-(1<<i)+1,l),y=x[l-(1<<i)+1],l-=(1<<i);
					}
				}
			}
			cout<<b;if(q)cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
