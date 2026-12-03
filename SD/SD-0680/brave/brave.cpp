#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long
int id,T,n,q,a[500005],x[500005],s[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0);
	ios::sync_with_stdio(false);
	cin>>id>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1; i<=n; i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i]; 
		}
		a[0]=a[n+1]=0;
		s[n+1]=s[n];
		x[0]=-10000000000,x[n+1]=10000000000;
		for(int i=1; i<=n; i++) cin>>x[i];
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			int R=lower_bound(x+1,x+n+1,y)-x;
			int L=R-1;
			int res=0,f=0;
			while(r>0){
				if(a[L]>b&&a[R]>b){
					break;
				}
				if(f==0){
					bool ff=0;
					for(int i=R; i<=n; i++){
						r-=x[i]-y;
						if(r<0){
							ff=1;
							break;
						}y=x[i];
						if(a[i]>b){
							R=i;
							ff=1;
							break;
						}
						b+=a[i];
					}
					if(!ff) break;
					f=1;
				}
				else{
					bool ff=0;
					for(int i=L; i>=1; i--){
						r-=y-x[i];
						if(r<0){
							ff=1;
							break;
						}y=x[i];
						if(a[i]>b){
							L=i;
							ff=1;
							break;
						}
						b+=a[i];
					}
					if(!ff) break;
					f=0;
				}
				//cout<<L<<" "<<R<<" "<<b<<" "<<r<<" "<<y<<"\n";
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
