#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,a[500005],b[500005],f[500005],s[500005],l,r;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=a[i]+s[i-1];
			f[i]=max(0ll,a[i]-s[i-1]);
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
			f[i]=max(f[i],f[i-1]);
		}
		while(q--){
			int x,y,z,ans;
			cin>>x>>y>>z;
			int xb=upper_bound(b+1,b+n+1,y)-b;
			if(xb>n){
				cout<<x<<" ";
				continue;
			}
			if(xb<=1){
				ans=min(x+s[upper_bound(b+1,b+n+1,y+z)-b-1],s[upper_bound(f+1,f+n+1,x)-f-1]+x);
			}
			else{
				l=xb-1,r=xb;
				while(x>=a[l]||x>=a[r]){
					while(x>=a[r]&&r<=n){
						if(b[r]-y>z){
							break;
						}
						x+=a[r],z-=b[r]-y,y=b[r];
						r++;
					}
					z-=2*(b[r]-y);
					if(b[r]-y>z||r>n){
						break;
					}
					while(x>=a[l]&&l>=1){
						if(y-b[l]>z){
							break;
						}
						x+=a[l],z-=y-b[l],y=b[l];
						l--;
					}
					z-=2*(y-b[l]);
					if(y-b[l]>z||l<1){
						break;
					}
				}
				ans=x;
			}
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 