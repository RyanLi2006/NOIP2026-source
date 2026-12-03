#include<bits/stdc++.h>
using namespace std;
long long c,T,n,q,a[500005],x[500005],vis[500005],vis1[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	n=0;
	while(T--){
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
			cin>>a[i];
		}
		for(long long i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			memset(vis,0,sizeof(vis));
			memset(vis1,0,sizeof(vis1));
			long long g,y,t;
			cin>>g>>y>>t;
			memset(vis,0,sizeof(vis));
			long long id=lower_bound(x+1,x+n+1,y)-x;
			long long cx=1;
			if(id==n+1){
				cout<<g<<" ";
			}
			else{
				long long tt=t,yn=y,sg=g;
				while(tt>=0){
					if(id>n||id<1){
						break;
					}
					long long u,v;
					u=x[id],v=yn;
					if(v>u){
						swap(u,v);
					}
					if((u-v)<=tt){
						tt-=(u-v);
					}
					else{
						break;
					}
					if(a[id]<=g){
						if(vis[id]==0){
							sg+=a[id];
							yn=x[id];
							vis[id]=1;
							if(cx==0){
								id--;
							}
							else{
								id++; 
							}	
						}
						else{
							yn=x[id];
						}
					}
					else{
						if(vis1[id]==1){
							break;
						}
						vis1[id]=1;
						yn=x[id];
						if(cx==0){
							id++;
						}
						else{
							id--; 
						}
						cx^=1; 
					}
				}
				cout<<sg<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}
