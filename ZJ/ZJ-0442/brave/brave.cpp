#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e17+5,N=5e5+5;
int c,T;
int n,q;
int zb[N],a[N],pre[N],ans[N];
struct node{
	int at,r,st,id;
}br[N];
bool cmp(node a,node b){
	return a.at<b.at;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>zb[i];
		}
		if(c<=9){
			zb[0]=-inf,zb[n+1]=inf;
			for(int i=1;i<=q;i++){
				int b,x,R;
				cin>>b>>x>>R;
				int l=0,r=n+1;
				while(r-l>1){
					int mid=(l+r)/2;
					if(zb[mid]>x){
						r=mid;
					}
					else{
						l=mid;
					}
				}
				bool p=1;
				while(1){
					if(p){
						R-=zb[r]-x;
						x=zb[r];
						while(a[r]<=b&&R>=0){
							b+=a[r];
							R-=zb[++r]-x;
							x=zb[r];
						}
					}
					else{
						R-=x-zb[l];
						x=zb[l];
						while(l>=0&&a[l]<=b&&R>=0){
							b+=a[l];
							R-=x-zb[--l];
							x=zb[l];
						}
					}
					p^=1;
					if(R<0||(a[l]>b&&a[r]>b)){
						break;
					}
				}
				if(i!=q){
					cout<<b<<' ';
				}
				else{
					cout<<b;
				}
			}
		}
		else if(c>=10&&c<=12){
			zb[0]=-inf,zb[n+1]=inf;
			for(int i=1;i<=q;i++){
				int b,x,R;
				cin>>b>>x>>R;
				int l=0,r=n+1;
				while(r-l>1){
					int mid=(l+r)/2;
					if(zb[mid]>x){
						r=mid;
					}
					else{
						l=mid;
					}
				}
				bool p=1;
				int cnt=0;
				while(1){
					if(p){
						R-=zb[r]-x;
						x=zb[r];
						while(a[r]<=b&&R>=0){
							b+=a[r];
							cnt++;
							if(cnt>=30){
								break;
							}
							R-=zb[++r]-x;
							x=zb[r];
						}
					}
					else{
						R-=x-zb[l];
						x=zb[l];
						while(l>=0&&a[l]<=b&&R>=0){
							b+=a[l];
							cnt++;
							if(cnt>=30){
								break;
							}
							R-=x-zb[--l];
							x=zb[l];
						}
					}
					if(cnt>=30){
						if(p){
							x=r;
							l=r,r=n+1;
							while(r-l>1){
								int mid=(l+r)/2;
								if(zb[mid]-zb[x]>R){
									r=mid;
								}
								else{
									l=mid;
								}
							}
							b+=pre[l]-pre[x];
						}
						else{
							x=l;
							r=l,l=0;
							while(r-l>1){
								int mid=(l+r)/2;
								if(zb[x]-zb[mid]>R){
									l=mid;
								}
								else{
									r=mid;
								}
							}
							b+=pre[x-1]-pre[r-1];
						}
						break;
					}
					p^=1;
					if(R<0||(a[l]>b&&a[r]>b)){
						break;
					}
				}
				if(i!=q){
					cout<<b<<' ';
				}
				else{
					cout<<b;
				}
			}
		}
		else if(c>=15&&c<=17){
			zb[0]=-inf,zb[n+1]=inf;
			for(int i=1;i<=q;i++){
				cin>>br[i].at>>br[i].st>>br[i].r;
				br[i].id=i;
			}
			sort(br+1,br+q+1,cmp);
			int j=1;
			for(int i=1;i<=n;i++){
				if(a[i]>pre[i-1]+br[j].at){
					int r=i,l=0;
					while(r-l>1){
						int mid=(l+r)/2;
						if(zb[mid]-br[j].st>br[j].r){
							r=mid;
						}
						else{
							l=mid;
						}
					}
					ans[br[j].id]=br[j].at+pre[l];
					j++;
					if(j>q){
						break;
					}
				}
			}
			while(j<=q){
				int r=n+1,l=0;
				while(r-l>1){
					int mid=(l+r)/2;
					if(zb[mid]-br[j].st>br[j].r){
						r=mid;
					}
					else{
						l=mid;
					}
				}
				ans[br[j].id]=br[j].at+pre[l];
				j++;
			}
			for(int i=1;i<=q;i++){
				if(i!=q)cout<<ans[i]<<' ';
				else cout<<ans[i];
			}
		}
		else{
			zb[0]=-inf,zb[n+1]=inf;
			for(int i=1;i<=q;i++){
				int b,x,R;
				cin>>b>>x>>R;
				int l=0,r=n+1;
				while(r-l>1){
					int mid=(l+r)/2;
					if(zb[mid]>x){
						r=mid;
					}
					else{
						l=mid;
					}
				}
				bool p=1;
				while(1){
					if(p){
						R-=zb[r]-x;
						x=zb[r];
						while(a[r]<=b&&R>=0){
							b+=a[r];
							R-=zb[++r]-x;
							x=zb[r];
						}
					}
					else{
						R-=x-zb[l];
						x=zb[l];
						while(l>=0&&a[l]<=b&&R>=0){
							b+=a[l];
							R-=x-zb[--l];
							x=zb[l];
						}
					}
					p^=1;
					if(R<0||(a[l]>b&&a[r]>b)){
						break;
					}
				}
				if(i!=q){
					cout<<b<<' ';
				}
				else{
					cout<<b;
				}
			}	
		}
		cout<<'\n';	
	}
	return 0;
}