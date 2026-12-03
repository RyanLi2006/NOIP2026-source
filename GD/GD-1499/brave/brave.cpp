#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,M=500010;
int a[M],x[M],ne[M],la[M],res[M],sum[M];
int c,T,n,q;
signed main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		if(c<=9){
			for(int i=1;i<=q;i++){
				for(int j=0;j<n;j++) ne[j]=j+1;
				for(int j=2;j<=n;j++) la[j]=j-1;
				int b,y,r,id=0;
				cin>>b>>y>>r;
				while(id<=n && x[id+1]<y) id++;
				for(int j=1,w=1;j<=n;j++){
					if(w){
						if(!ne[id]) break;
						if(x[ne[id]]-y<=r){
							r-=x[ne[id]]-y;
							y=x[ne[id]];
							id=ne[id];
							if(b>=a[id]){
								b+=a[id];
								la[ne[id]]=la[id];
								ne[la[id]]=ne[id];
							}else{
								w=0;
							}
						}else break;
					}else{
						if(!la[id]) break;
						if(y-x[la[id]]<=r){
							r-=y-x[la[id]];
							y=x[la[id]];
							id=la[id];
							if(b>=a[id]){
								b+=a[id];
								la[ne[id]]=la[id];
								ne[la[id]]=ne[id];							
							}else{
								w=1;
							}
						}else break;
					}
				}
				cout<<b<<" ";
			}
			cout<<"\n";
		}else if(c>=10 && c<=12){
			
		}else if(c>=15 && c<=17){
			for(int i=1;i<=n;i++) res[i]=0,sum[i]=0;
			for(int i=1;i<=n;i++){
				res[i]=max(res[i-1],a[i]-sum[i-1]);
				sum[i]=sum[i-1]+a[i];
			}
			for(int i=1;i<=q;i++){
				int b,y,r;
				cin>>b>>y>>r;
				int L=1,R=n,id=0,ans=b;
				while(L<=R){
					int mid=(L+R)/2;
					if(x[mid]-y<=r) id=mid,L=mid+1;
					else R=mid-1;
				}
				L=1,R=id;
				while(L<=R){
					int mid=(L+R)/2;
					if(res[mid]<=b) ans=b+sum[mid],L=mid+1;
					else R=mid-1;
				}
				cout<<ans<<" ";
			}
			cout<<"\n";
		}
	}

	return 0;
}
//15 1
//5 3
//1 2 3 6 19
//1 2 3 4 5
//0 0 5
//9 -1 5
//2 0 5

//0 2
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100
//6 4
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1
//4 5 1000000000000000
