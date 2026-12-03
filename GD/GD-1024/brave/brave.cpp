#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1e9+9;
int a[N],x[N],g[N];
void solved(){
	int n,q,c=1,wz=1;cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}	
	for(int i=1;i<=n;i++){
		cin>>x[i];	 
	}
	while(q--){
		for(int i=1;i<=n;i++){
			if(x[i]>=0){
				g[x[i]]=a[i];
			}else{
				g[n-x[i]]=a[i];
				wz=n-x[i];
			}
		}
		bool f=true;
		ll b,y,r,ans=0,tm=0;
		cin>>b>>y>>r;
		if(y>x[n]){
			cout<<b<<endl;
		}else{
			for(int i=1;i<=r+1;i++){
				if(y>=0){
					if(g[y]<=b){
						b+=g[y];
						g[y]=0;
						y++;
					}else if(g[y]>b&&g[y-1]>b&&y-1>=0){
						continue;
					}else{
						y--;
					}
				}else if(y<0){
					if(g[n-y+1]>=b&&g[n-y-1]>=b&&n-y+1>=n-x[1]){
						cout<<b;
						continue;
					}else if(g[n-y]<=b){
						b+=g[n-y];
						g[y]=0;
						y++;
					}else{
						y--;
					}			
				}
			}
			cout<<b<<endl;
		}
	}
	for(int i=1;i<=x[n];i++){
		g[i]=0;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int t,c; cin>>c>>t; while(t--)
	solved();
	return 0;
}
