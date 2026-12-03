#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long a[500005];
long long x[500005];
bool vis[500005];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave,out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long n,q;
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
			cin>>a[i];
		}
		for(long long i=1;i<=n;i++){
			cin>>x[i];
			vis[i]=true;
		}
		for(long long i=1;i<=q;i++){
			long long b,y,r;
			cin>>b>>y>>r;
			for(long long j=1;j<=r;j++){
				bool zheng=true;
				for(long long k=1;k<=n;k++){
					if(zheng){
						if(x[k]==y+j&&vis[k]==true&&b>=a[k]){
							y=y+j;
							b+=a[k];
							vis[k]=false;
						}
						else if(x[k]==y+j&&vis[k]==true&&b<a[k]){
							y=y+j;
							zheng=false;
						}
					}
					else{
						if(x[k]==y-j&&vis[k]==true&&b>=a[k]){
							y-=j;
							b+=a[k];
							vis[k]=false;
						}
						else if(x[k]==y-j&&vis[k]==true&&b<a[k]){
							y-=j;
							zheng=true;
						}
					}
				}
			}
			cout<<b<<"\n";
		}
	}
	return 0;
}
