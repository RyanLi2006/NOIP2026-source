#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll N=510000,inf=0x3f3f3f3f3f3f3f3f,X=1e9;
ll c,T,n,m,a[N],x[N],pre[N],s[N];
void left(ll &l,ll &r,ll &tx,ll &ans,ll t,bool fir);
void right(ll &l,ll &r,ll &tx,ll &ans,ll t,bool fir){
	ll lr=r;
	while(r+1<=n&&a[r+1]<=ans){
		if(tx+x[r+1]-x[r]>t)break;
		tx+=x[r+1]-x[r];
		ans+=a[r+1];
		r++;
	}
	if(lr==r&&!fir)return;
	if(r<n&&a[r+1]>ans){
		tx+=x[r+1]-x[r]+x[r+1]-x[l];
		if(tx>t)return;
		left(l,r,tx,ans,t,fir);
	}
}
void left(ll &l,ll &r,ll &tx,ll &ans,ll t,bool fir){
	ll la=l;
	while(l-1>0&&a[l-1]<=ans){
		if(tx+x[l]-x[l-1]>t)break;
		tx+=x[l]-x[l-1];
		ans+=a[l-1];
		l--;
	}
	if(l==la)return;
	if(l>1&&a[l-1]>ans){
		tx+=x[l]-x[l-1]+x[r]-x[l-1];
		if(tx>t)return;
		right(l,r,tx,ans,t,0);
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i],pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		a[0]=a[n+1]=inf;
		x[0]=-X-1;x[n+1]=X+1;
		if(c<15||c>17){
			for(ll i=1,b,y,t;i<=m;i++){
				cin>>b>>y>>t;
				ll l=lower_bound(x,x+n+2,y)-x,r=l-1;
				ll ans=b,tx=x[r]-y;
				right(l,r,tx,ans,t,1);
				cout<<ans<<' ';
			}
		}else{
			for(ll i=1,sum=0;i<=n;i++){
				if(i==1)s[i]=i;
				else s[i]=max(s[i-1],a[i]-sum);
				sum+=a[i];
			}
			for(ll i=1,b,y,t;i<=m;i++){
				cin>>b>>y>>t;
				if(y<x[1]){
					ll ans=upper_bound(s+1,s+n+1,b)-s-1,an=upper_bound(x+1,x+n+1,y+t)-x-1;
					ans=min(ans,an);
					cout<<b+pre[ans]<<' ';
				}
			}
		}
		cout<<'\n';
	}
	return 0;
}