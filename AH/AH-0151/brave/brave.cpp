#include<bits/stdc++.h>
using namespace std;
long long n,m,sum[500010],ans,t,a[500010],o,x[500010];
int vis[500010];
struct s{
	int g,x,t;
}b[500010];
int f(int p){
	int l=1,r=n,an=n+1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]<p){
			
			l=mid+1;
	    }else{
			an=mid;
			r=mid-1;
		}	
	}
	return an;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>o>>t;
	if(o==15||o==16||o==17){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				sum[i]=sum[i-1]+a[i];
				vis[i]=0;
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			int l=1;
			for(int i=1;i<=m;i++){
				l=1;
				cin>>b[i].g>>b[i].x>>b[i].t;
				while(b[i].t>0&&l<=n){
					b[i].t-=x[l]-b[i].x;
					b[i].x=x[l];
					if(b[i].g>=a[l]){
						b[i].g+=a[l];
						//vis[l]=1;
						while(vis[l]==1&&l<=n){
							l++;
						}
					}else{
						break;
					}
				}
				cout<<b[i].g<<" ";
			}
			cout<<endl;
		}
	}else if(o==18||o==19){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				sum[i]=sum[i-1]+a[i];
				vis[i]=0;
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			int p=0;
			for(int i=1;i<=m;i++){
				cin>>b[i].g>>b[i].x>>b[i].t;
				if(i==1){
					p=f(b[i].x);
				}
				if(p>n){
					cout<<b[i].g<<" ";
					continue;
				}else{
					bool f=1;
					int l=p-1,r=p;
					while(b[i].t>0&&f==0){
						bool g=0;
						while(g==0&&r<=n){

								r++;
							
							if(r>n){
								f=0;
								g=0;
								break;
							}
							b[i].t-=x[r]-b[i].x;
							b[i].x=x[r];
							if(b[i].g>=a[r]){
								b[i].g+=a[r];
								//vis[r]=1;
								f=0;
							}else{
								g=1;
								break;
							}
						}
						while(g==1&&l>=1){
			
								l--;
							
							if(l<1){
								f=0;
								g=0;
								break;
							}
							b[i].t-=-x[l]+b[i].x;
							b[i].x=x[l];
							if(b[i].g>=a[l]){
								b[i].g+=a[l];
								//vis[l]=1;
								f=0;
							}else{
								g=0;
								break;
							}
						}
					}
				}
				cout<<b[i].g<<" ";
			}
			cout<<endl;
		}
	}else{
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				sum[i]=sum[i-1]+a[i];
				vis[i]=0;
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			for(int i=1;i<=m;i++){
				cin>>b[i].g>>b[i].x>>b[i].t;
				int p=f(b[i].x);
				if(p>n){
					cout<<b[i].g<<" ";
					continue;
				}else{
					bool f=1;
					int l=p,r=p-1;
					while(b[i].t>0&&f==1){
						f=0;
						bool g=0;
						while(g==0&&r<=n){
								r++;
							if(r>n){
								f=0;
								g=0;
								break;
							}
							b[i].t-=x[r]-b[i].x;
							b[i].x=x[r];
							if(b[i].t<0){
								f=0;
								g=0;
								break;
							}
							if(b[i].g>=a[r]){
								b[i].g+=a[r];
								//vis[r]=1;
								f=1;
							}else{
								g=1;
								break;
							}
						}
						while(g==1&&l>=1){
								l--;
							if(l<1){
								f=0;
								g=0;
								break;
							}
							b[i].t-=-x[l]+b[i].x;
							b[i].x=x[l];
							if(b[i].t<0){
								f=0;
								g=0;
								break;
							}
							if(b[i].g>=a[l]){
								b[i].g+=a[l];
								//vis[l]=1;
								f=1;
							}else{
								g=0;
								break;
							}
						}
					}
				}
				cout<<b[i].g<<" ";
			}
			cout<<endl;
		}
	}
	return 0;
}
