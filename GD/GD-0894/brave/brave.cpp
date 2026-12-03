#include<bits/stdc++.h>
using namespace std;
const int N=5e5+7;
int c,t,n,q,x[N],a[N],l,r,b,y,R,s,f;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(c>=15&&c<=17){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)scanf("%.lld",&a[i]);
			for(int j=1;j<=n;j++)scanf("%.lld",&x[j]);
			for(int i=1;i<=q;i++){
				cin>>b>>y>>R;
				for(int i=1;i<=n;i++){
					if(b<a[i]){
						cout<<b<<" ";
						break;
					}
					R-=a[i]-y;
					y=a[i];
					if(R<0){
						cout<<b<<" ";
						break;
					}
					b+=a[i];
					if(R==0){
						cout<<b<<" ";
						break;
					}
				}
			}
			cout<<"\n";
		}
		return 0;
	}
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++){
			cin>>b>>y>>R;
			f=0;
			s=upper_bound(x+1,x+n+1,y)-x;
			if(s==n+1||(a[s]>b&&a[s-1]>b)){
				cout<<b<<" ";
				continue;
			}
			if(a[s]>b){
				s--;
				R-=2*(x[s+1]-y)+y-x[s];
				if(R<0){
					cout<<b<<" ";
					continue;
				}
				b+=a[s],l=s-1,r=s+1;
				f=1;
			}else {
				R-=x[s]-y;
				if(R<0){
					cout<<b<<" ";
					continue;
				}
				b+=a[s],l=s-1,r=s+1;
			}
			y=x[s];
			while(!(l<=0&&f==1)&&!(r>n&&f==0)&&!(a[l]>b&&a[r]>b)&&R>0){
				if(f==1){
					if(a[l]>b){
						R-=x[r]-x[l]+y-x[l];
						if(R<0){
							break;
						}
						b+=a[r];
						f=0;
						y=x[r];
						r++;
					}else{
						R-=y-x[l];
						if(R<0){
							break;
						}
						b+=a[l];
						y=x[l];
						l--;
					}
				}else {
					if(a[r]>b){
						R-=x[r]-x[l]+x[r]-y;
						if(R<0){
							break;
						}
						f=1;
						b+=a[l];
						y=x[l];
						l--;
					}else {
						R-=x[r]-y;
						if(R<0){
							break;
						}
						b+=a[r];
						y=x[r];
						r++;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 


