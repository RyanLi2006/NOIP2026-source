#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a[500009],x[500009];
int maxn[500009],sum[500009];
signed q,n;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(signed i=1;i<=n;++i) cin>>a[i];
		for(signed i=1;i<=n;++i) cin>>x[i];
		if(15<=c&&c<=17){
			for(signed i=1;i<=n;++i){
				maxn[i]=max(maxn[i-1],a[i]-sum[i-1]);
				sum[i]=sum[i-1]+a[i];
			}
			for(signed i=1;i<=q;++i){
				int b,y,r;
				cin>>b>>y>>r;
				signed L=0,R=n+1;
				while(L+1<R){
					signed mid=(L+R)>>1;
					if(x[mid]-y<=r) L=mid;
					else R=mid;
				}
				R=L+1;
				L=0;
				while(L+1<R){
					signed mid=(L+R)>>1;
					if(maxn[mid]<=b) L=mid;
					else R=mid;
				}
				cout<<sum[L]+b;
				if(i<q) cout<<' ';
			}
			cout<<"\n";
		}
		else{
			for(signed i=1;i<=q;++i){
				int b,y,r;
				cin>>b>>y>>r;
				signed L=0,R=n+1;
				while(L+1<R){
					signed mid=(L+R)>>1;
					if(x[mid]<y) L=mid;
					else R=mid;
				}
				R=L+1;
				bool fang=1;
				int tim=0;
				while(tim<=r){
					if(fang){
						if(R>n){
							break;
						}
						tim+=x[R]-y;
						if(tim>r){
							break;
						}
						y=x[R];
						if(b>=a[R]){
							b+=a[R];
							++R;
						}
						else{
							if(a[L]>b||L<1){
								break;
							}
							fang=0;
						}
					}
					else{
						if(L<1){
							break;
						}
						tim+=y-x[L];
						if(tim>r){
							break;
						}
						y=x[L];
						if(b>=a[L]){
							b+=a[L];
							--L;
						}
						else{
							if(a[R]>b||R>n){
								break;
							}
							fang=1;
						}
					}
				}
				cout<<b;
				if(i<q) cout<<' ';
			}
			cout<<"\n";
		}
	}
	return 0;
}
