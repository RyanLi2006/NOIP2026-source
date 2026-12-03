#include<bits/stdc++.h>
using namespace std;
long long a[201010];
long long x[210100];
bool vis[201010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			x[0]=-0x3f3f3f3f;
			x[n+1]=0x3f3f3f3f;
			long long b,y,r;
			long long nx;
			cin>>b>>y>>r;
			for(int i=0;i<=n;i++){
				if(x[i]<=y&&x[i+1]>=y){
					nx=i+1;
					break;
				}
			}
			int s=1;
			if(nx==n+1){
				cout<<b<<" ";
				continue;
			}
			memset(vis,0,sizeof(vis));
			while(r>0){
				int k=abs(x[nx]-y);
				if(r-k<0){
					break;
				}
				r-=k;
				if(a[nx]<=b){
					if(!vis[nx]){
						b+=a[nx];
						vis[nx]=1;
					}
					y=x[nx];
					nx=nx+s;
					if(nx==0||nx==n+1){
						break;
					}
				}
				else{
					s=-s;
					y=x[nx];
					nx=nx+s;
					if(a[nx]>b){
						break;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}

