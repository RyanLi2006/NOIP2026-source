#include<bits/stdc++.h>
using namespace std;
int c1,t,n,q;
long long a[500005],x[500005],c[500005],d[500005];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c1>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		int p=q,j=1;
		while(q--){
			for(int i=1;i<=n;i++){
				c[i]=0;
			}
			long long b,y,r;
			cin>>b>>y>>r;
			int z,s=0,m=1;
			for(int i=1;i<=n;i++){
				if(x[i]>y){
					z=i;
					break;
				}
			}
			for(int i=1;i<=r&&m<n;i++){
				if(z==1&&s==0&&b<a[z]){
					break;
				}
				if(z==n&&s==1&&b<a[z]){
					break;
				}
				if(z==0&&s==1){
					break;
				}
				if(z==n+1&&s==0){
					break;
				}
				if(z>1&&b<a[z]&&b<a[z-1]){
					break;
				}
				if(s==0){
					y++;
				}else{
					y--;
				}
				if(x[z]==y&&c[z]==0){
					if(b>=a[z]){
						b+=a[z];
						c[z]=1;
						m++;
						if(s==0){
							if(z<n){
								z++;
							}else{
								break;
							}	
						} 
						if(s==1){
							if(z>=1){
								z--;
							}else{
								break;
							}
						}	
					}else{
						if(s==0){
							s=1;
							z--;
						}else{
							s=0;
							z++;
						}
					}
				}
				
			}
			d[j]=b;
			j++;
		}
		for(int i=1;i<=p;i++){
			cout<<d[i]<<" ";
		}
		cout<<"\n";
	}
	
	return 0;
}
