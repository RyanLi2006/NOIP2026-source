#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500001],x[500001],b,y,r,ans[500001],L,R,mid,pr,pl;
bool f=1,qx=1;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t>=1){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			f=1;
			qx=1;
			cin>>b>>y>>r;
			if(y>x[n]){
				ans[i]=b;
			}else if(y<x[1]){
				for(int j=1;j<=n&&r>=0;j++){
					r-=(x[j]-y);
					y=x[j];
					if(r<0){
						ans[i]=b;
						break;
					}if(y==x[n]){
						ans[i]=b;
						break;
					}
					if(b>=a[j]){
						b+=a[j];
						a[j]=0;
					}else{
						ans[i]=b;
						break;
					}
				}
			}else{
				for(int j=1;j<=n;j++){
					if(x[j]<y&&x[j+1]>y){
						pl=j;
						pr=j+1;
						break;
					}
				}
				while(r>=0&&qx){
					if(f==1){
						if(b<a[pl]&&b<a[pr]){
							ans[i]=b;
							qx=0;
							break;
						}
						for(int j=pr;j<=n&&r>=0;j++){
							r-=(x[j]-y);
							y=x[j];
							if(r<0){
								ans[i]=b;
								break;
							}if(b>=a[j]){
								b+=a[j];
								ans[i]=b;
								a[j]=0;
								if(j==n){
									qx=0;
									break;
								}
							}else if(a[1]==0){
								qx=0;
								break;
							}else{
								f=0;
								pr=j;
								break;
							}
						}
					}if(f==0){
						if(b<a[pl]&&b<a[pr]){
							ans[i]=b;
							qx=0;
							break;
						}
						for(int j=pl;j>=1&&r>=0;j--){
							r-=(y-x[j]);
							y=x[j];
							if(r<0){
								ans[i]=b;
								break;
							}if(b>=a[j]){
								b+=a[j];
								ans[i]=b;
								a[j]=0;
								if(j==1){
									qx=0;
									break;
								}
							}else if(a[n]==0){
								qx=0;
								break;
							}else{
								f=1;
								pl=j;
								break;
							}
						}
					}
				}
			}
		}for(int i=1;i<=q;i++){
			cout<<ans[i]<<" ";
		}cout<<endl;
		t--;
	}fclose(stdin);
	fclose(stdout);
	return 0;
}
