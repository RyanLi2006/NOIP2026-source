#include<bits/stdc++.h>
using namespace std;

int main(){
	freopen("brave.in","r",stdin);
	freopen ("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	long long le,ri,b,y,r,g,k=1;
	long long ans[500005],a[50005],dis[50005];
	int c,t,n,q;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>q;
		for(int f=1;f<=n;f++){
			cin>>a[f];
		}
		a[n+1]=0;
		for(int h=1;h<=n;h++){
			cin>>dis[h];
		}
		dis[n+1]=0;
		for(int j=1;j<=q;j++){
			cin>>b>>y>>r;
			while(dis[k]<y){
				k++;
			}
			le=k-1;
			ri=k;
			g=dis[ri]-y;
			while(r-g>=0&&ri<=n){
				g=dis[ri+1]-y;
				if(b>=a[ri]){
					ri+=1;
					b+=a[ri];
				}

				else{ 
					while(r-g>=0&&le>0){
						if(b>=a[le]){
							g=dis[ri]-dis[le];
							le--;
						}
					}
				}
			}
			ans[j]=b;
		}
		for(int j=1;j<q;j++){
			cout<<ans[j]<<" ";
		}
		cout<<ans[q]<<"\n";
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
	}
