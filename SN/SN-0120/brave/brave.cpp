#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,a[500005],aa[500005],x[500005],xx[500005],b,y,r;
bool dc=1,ga=1;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>aa[i];
			a[i]=aa[i];
		}
		for(int i=1;i<=n;i++){
			cin>>xx[i];
			x[i]=xx[i];
		}
		while(q--){
			cin>>b>>y>>r;
			//重置地图 
			for(int i=1;i<=n;i++){
				a[i]=aa[i];
				x[i]=xx[i];
			}
			dc=1;
			ga=1;
			
			int k=1,kl;
			while(x[k]<y) k++;
			kl=k-1;
			while(r>0){
				//正方向行走 
				while(dc){
					int l=x[k]-y;
					if(r-l<0||k>n){
						ga=0;
						break;
					}
					if(r-l>=0){
						r-=l;
						y=x[k];
						//可以打过，更新 
						if(b>=a[k]){
							b+=a[k];
							x[k]=-1;
							a[k]=-1;
							while(x[k]==-1) k++;
						}
						else if(b<a[k]) dc=0;
					}
				}
				if(!ga) break; 
				if(b<a[k]&&b<a[kl]) break;
				while(!dc){
					//负方向行走 
					int l=y-x[kl];
					if(r-l<0||kl==0){
						ga=0;
						break;
					}
					if(r-l>=0){
						r-=l;
						y=x[kl];
						//可以打过，更新 
						if(b>=a[kl]){
							b+=a[kl];
							x[kl]=-1;
							a[kl]=-1;
							while(x[kl]==-1) kl--;
						}
						else if(b<a[k]) dc=1;
					}
				}
				if(!ga) break;
				//夹在两个打不过的中间 就跳出 
				if(b<a[k]&&b<a[kl]) break;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
