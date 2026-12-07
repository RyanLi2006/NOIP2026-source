#include<bits/stdc++.h>
using namespace std;
const int N=600666;
int c,t,n,q,x[N],a[N],vis[N];
int fi(int y){
	int l=1,r=n;
	while(l<r){
		int mid=(l+r)>>1;
		if(x[mid]<y) l=mid+1;
		else r=mid;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		a[0]=1e9+7;
		while(q--){
			int b,y;
			long long r;
			memset(vis,0,sizeof vis);
			cin>>b>>y>>r;
			int yy=fi(y);
			if((yy==n&&y>x[yy])||(a[yy]>b&&a[yy-1]>b)||(x[yy]-y>r)) cout<<b<<endl;
			else{
				bool op=1;
				while(r>=0){
					if(op){
						if(r-(x[yy]-y)<0||yy==n+1) break;
						while(r-(x[yy]-y)>=0&&yy<=n){
							if(vis[yy]){
								yy++;
								continue;
							}
							if(b>=a[yy]){
								b+=a[yy];
								r-=(x[yy]-y);
								y=x[yy];
								vis[yy]=1;
								yy++;
							}
							else{
								r-=2*(x[yy]-y);
								op=0;
							}
						}
					}
					else{
						if(r-(y-x[yy-1])<0||yy-1==0) break;
						while(r-(y-x[yy-1])>=0&&yy-1>=1){
							if(vis[yy-1]){
								yy--;
								continue;
							}
							if(b>=a[yy-1]){
								b+=a[yy-1];
								r-=(y-x[yy-1]);
								y=x[yy-1];
								vis[yy-1]=1;
								yy--;
							}
							else{
								r-=2*(y-x[yy-1]);
								op=1;
							}
						}
					}
				}
				cout<<b<<endl;
			}
		}
	}
	return 0;
}
