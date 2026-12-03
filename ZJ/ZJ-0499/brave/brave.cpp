#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,q;
ll a[500010],bb[500010],ss[500010],m[500010];
int x[500010];
int pas[500010];
int find1(ll b){
	int l=1,r=n,xx;
	while(l<r){
		int mid=(l+r)/2;
		if(bb[mid]>=b){
			r=mid;
		}else{
			l=mid+1;
		}
	}
	return r;
}
int find2(ll rr){
	int l=1,r=n,xx;
	while(l<r){
		int mid=(l+r)/2;
		if(x[mid]>rr){
			r=mid;
		}else{
			l=mid+1;
		}
	}
	return r;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll s=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			ss[i]=ss[i-1]+a[i];
			bb[i]=a[i]-a[i-1];
		}	
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		if(15<=c<=17){
			while(q--){
				ll b,r;
				int y;
				cin>>b>>y>>r;
				int xx=find1(b);
				int yy=find2(r-(x[1]-y));
				cout<<ss[min(xx-1,yy-1)]<<' ';	
			}
			cout<<'\n';
		}else{
			while(q--){
				memset(pas,0,sizeof pas);
				ll b,r;
				int y;
				cin>>b>>y>>r;
				int lt,rt;
				ll tt,sum=b;
				for(int i=1;i<=n;i++){
					if(x[i]>y){
						tt=x[i]-y;
						y=i;
						rt=y,lt=y-1;
						break;
					}
				}
				bool to=1;
				while(tt<=r&&y>=1&&y<=n&&pas[y]<3){
					pas[y]++;
					if(sum>=a[y]){
						sum+=a[y];
						if(to){
							tt+=x[y+1]-x[y];
							y=y+1;
							rt=y;
						}else{
							tt+=x[y]-x[y-1];
							y=y-1;
							lt=y;
						}
					}else{
						if(to){
							to=0;
							tt+=x[y]-x[lt];
							y=lt;
						}else{
							to=1;
							tt+=x[rt]-x[y];
							y=rt;
						}
					}
				}
				cout<<sum<<' ';
			}
			cout<<'\n';
		}
	}
	return 0;
}