#include<bits/stdc++.h>
#define int long long
#define N 601000
#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
#define mid (l+r)>>1
using namespace std;
int c,t,n,q,a[N],x[N];
bool f[N];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	 while(t--){
	 	cin>>n>>q;
	 	for(int i=1;i<=n;i++){
	 		cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){	
			int b,y,r;
			cin>>b>>y>>r;
			int u,v;
			for(int i=1;i<n;i++){
				if(y>x[i]&&y<x[i+1]){
					u=i,v=i+1;
				}
			}
			if(y>x[n]){
				for(int i=n;i>=1;i--){
					if(y-x[i]>r||b<x[i])break;
					b+=a[i];
				}
			}else if(y<x[1]){
				for(int i=1;i<=n;i++){
					if(x[i]-y>r||b<x[i])break;
					b+=a[i];
				}
			}else{
				int pos=y,di=1;
				while(true){
					if(a[u]>b&&a[v]>b||u<1||v>n)break;
					if(di==1){
						if(f[v]==1){
							v++;
						}
						r-=x[v]-y;
						if(r<0)break;
						if(b>=a[v])b+=a[v],y=x[v],f[v]=1,v++;
						else di=0;
					}else{
						if(f[u]==1){
							u--;
						}
						r-=y-x[u];
						if(r<0)break;
						if(b>=a[u])b+=a[u],y=x[u],f[u]=1,u--;
						else di=1;
					}	
				}
			}
			cout<<b<<' ';
			for(int i=1;i<=n;i++)f[i]=0;
		}
		cout<<'\n';
	 }
	return 0;
} 
