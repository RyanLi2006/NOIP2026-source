#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a[500010],x[500010],n,q;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			int b,y,r,f=1;cin>>b>>y>>r;
			int r2=lower_bound(x+1,x+1+n,y)-x;
			int l2=r2-1;
			while(1){
				if(r2<=n&&l2>=1&&a[r2]>b&&a[l2]>b){
					cout<<b<<" ";
					break;
				}
				if(f==1){
					if(r2>n){
						cout<<b<<" ";
						break;
					}
					if(x[r2]-y<=r){
						r-=x[r2]-y;
						y=x[r2];
					}
					else{
						cout<<b<<" ";
						break; 
					}
					if(a[r2]>b) f=0;
					else{
						b+=a[r2];
						r2++;
					}
				}
				else{
					if(l2<1){
						cout<<b<<" ";
						break;
					}
					if(y-x[l2]<=r){
						r-=y-x[l2];
						y=x[l2];
					}
					else{
						cout<<b<<" ";
						break; 
					}
					if(a[l2]>b) f=1;
					else{
						b+=a[l2];
						l2--;
					}
				}
			}
		}
		cout<<"\n";
 	}
	return 0;
}
