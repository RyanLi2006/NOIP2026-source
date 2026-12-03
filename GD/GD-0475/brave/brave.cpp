#include<bits/stdc++.h>
#define ll long long
#define fo(i,x,y) for(int i=(x);i<=(y);i++)
#define fr(i,x,y) for(int i=(x);i>=(y);i--)
using namespace std;
const int N=5e5+5;
int a[N],x[N];
ll sum[N],tmp[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int n,q,c,t,y;
	ll b,r;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		a[0]=0;
		fo(i,1,n){
			cin>>a[i];
			a[0]=max(a[0],a[i]);
			sum[i]=sum[i-1]+a[i];
			tmp[i]=max(tmp[i-1],a[i]-sum[i-1]);
		}
		fo(i,1,n){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>r;
			if(y<x[1]){
				const int u=min(upper_bound(tmp+1,tmp+1+n,b)-tmp-1,upper_bound(x+1,x+1+n,y+r)-x-1);
				cout<<b+sum[u]<<' ';
				continue;
			}
			int e=upper_bound(x+1,x+1+n,y)-x,s=e-1;
			bool f=1;
			while(r&&b<a[0]&&((f&&e<=n)||(!f&&s))){
				if(s&&e<=n&&b<a[s]&&b<a[e]){
					break;
				}
				if(f){
					const int z=x[e]-y;
					if(z<=r){
						y=x[e];
						if(b>=a[e]){
							b+=a[e++];
						}
						else{
							f=0;
						}
						r-=z;
					}
					else{
						r=0;
					}
				}
				else{
					const int z=y-x[s];
					if(z<=r){
						y=x[s];
						if(b>=a[s]){
							b+=a[s--];
						}
						else{
							f=1;
						}
						r-=z;
					}
					else{
						r=0;
					}
				}
			}
			if(b>=a[0]&&r&&((f&&e<=n)||(!f&&s))){
				if(f){
					const int z=upper_bound(x+e,x+1+n,y+r)-x;
					b+=sum[z-1]-sum[e-1];
				}
				else{
					const int z=lower_bound(x+1,x+1+s,y-r)-x;
					b+=sum[s]-sum[z-1];
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
