#include<bits/stdc++.h>
using namespace std;
const int N=5e5+7;
long long res,n,q,a[N],b[N],x,y,T,c,t;
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		b[0]=-1e18;
		b[n+1]=1e18;
		for(int i=1;i<=q;i++){
			cin>>x>>y>>T;
			int l=upper_bound(b+1,b+1+n,y)-b-1;
			int r=l+1,f=0,l1=0,r1=0;
			while(T){
				if(!f){
					if(b[r]-y<=T){
						T-=(b[r]-y);
						y=b[r];
						if(x>=a[r]){
							x+=a[r];
							r++;
							r1=0;
						}
						else{
							if(r1){
								break;
							}
							r1=1;
							f=1;
						}
					}
					else break;
				}
				else{
					if(y-b[l]<=T){
						T-=(y-b[l]);
						y=b[l];
						if(x>=a[l]){
							x+=a[l];
							l--;
							l1=0;
						}
						else{
							if(l1){
								break;
							}
							l1=1;
							f=0;
						}
					}
					else break;
				}
			}
			cout<<x<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
