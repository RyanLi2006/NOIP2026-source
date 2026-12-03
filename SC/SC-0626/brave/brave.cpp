#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+5;
int c,t,n,q,a[N];
ll x[N];
ll sum[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);	
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	for(cin>>c>>t;t--;){
		cin>>n>>q;
		for(int i=1;i<=n;++i)	cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;++i)	cin>>x[i];
		for(int y;q--;){
			ll b,k;
			cin>>b>>y>>k;
			int p=lower_bound(x+1,x+1+n,y)-x;
			k-=x[p]-y;
			if(p>n||k<0){
				cout<<b<<' ';
				continue;
			}
			int l=p-1,r=p;
			ll ans=b;
			while(1){
//				cout<<l<<'~'<<r<<' ';
				int pre=r,cnt=0;
				for(;r<=n&&a[r]<=b;++r)b+=a[r],++cnt;
				int d=upper_bound(x+1,x+1+n,x[pre]+k)-x-1;
				if(d<r){ans+=sum[d]-sum[pre-1];break;}
				ans=b;
				if(r>n){break;}
				k-=x[r]-x[pre]+x[r]-x[l];
				if(k<0){break;}
				pre=l;
				for(;l&&a[l]<=b;--l)b+=a[l],++cnt;
				d=lower_bound(x+1,x+1+n,x[pre]-k)-x;
				if(d>l){ans+=sum[pre]-sum[d-1];break;}
				ans=b;
				if(!l){break;}
				k-=x[pre]-x[l]+x[r]-x[l];
				if(k<0){break;}
				if(!cnt){break;}
			}
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
	return 0;
}