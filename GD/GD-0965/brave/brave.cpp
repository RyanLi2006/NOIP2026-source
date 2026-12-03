#include<bits/stdc++.h>
using namespace std;
int n,q;
int a[500005],x[500005],v[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T,c;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		int ma=-INT_MAX;
		int mi=INT_MAX;
		for(int i=1;i<=n;i++){
			cin>>x[i];
			ma=max(ma,x[i]);
			mi=min(mi,x[i]);
		}
		for(int i=1;i<=q;i++){
			memset(v,0,sizeof v);
			long long b,y,t;
			int f=1;
			cin>>b>>y>>t;
			while(1){
				int p=upper_bound(x+1,x+n+1,y)-x;
				int l=1,r=n,h=0;
				while(l<=r){
					int mid=(l+r)/2;
					if(x[mid]<y){
						l=mid+1;
						h=mid;
					}else{
						r=mid-1;
					}
				}
				if(a[h]>b && a[p]>b){
					cout<<b<<' ';
					break;
				}
				if(f==1){
					if(y>=ma){
						cout<<b<<' ';
						break;
					}
					if(x[p]-y>t){
						cout<<b<<' ';
						break;
					}
					if(v[p]==1){
						t-=x[p]-y;
						y=x[p];
						continue;
					}
					v[p]=1;
					t-=x[p]-y;
					y=x[p];
					if(a[p]>b){
						f=0;
					}else{
						b+=a[p];
					}
					
				}else{
					if(y<=mi){
						cout<<b<<' ';
						break;
					}
					if(y-x[h]>t){
						cout<<b<<' ';
						break;
					}
					if(v[h]==1){
						t-=y-x[h];
						y=x[h];
						continue;
					}
					v[h]=1;
					t-=x[h]-y;
					y=x[h];
					if(a[h]>b){
						f=1;
					}else{
						b+=a[h];
					}					
				}
			}
		}
		cout<<endl;
	}	
	return 0;
}
