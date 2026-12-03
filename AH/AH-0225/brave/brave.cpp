#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define N 500005
int C,T,n,q,id[N],w[N],b,y,far;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>w[i];
		}
		for(int i=1;i<=n;i++){
			cin>>id[i];
		}
		while(q--){
			cin>>b>>y>>far;
			int mid,l=1,r=n;
			while(l<r&&r-l!=1){
				mid=(l+r)/2;
				if(id[mid]<y) l=mid;
				else r=mid;
			}
			if(id[l]>y) r=l;
			if(id[r]<y){
				cout<<b<<" ";
				continue;
			}
			int to=1;
			while(far&&r<=n&&r>=1){
				if(r-2*to>=1&&r-2*to<=n&&w[r]>b&&w[r-2*to]>b) break;
				if((id[r]-y)*to>far) break;
				far=far-to*(id[r]-y);
				if(w[r]<=b){
					b+=w[r];
				}
				else{
					to*=-1;
				}
				y=id[r];
				r+=to;
			}
			cout<<b<<endl;
		}
	}
	return 0;
}
