#include<bits/stdc++.h>
using namespace std;
int n,q,f[400005],a[400005],b[400005],y,fx,cnt,vis[400005];
long long z,x;
bool p;
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		cin>>a[i];
		for(int i=1;i<=n;i++)
		cin>>b[i];
		while(q--){
			cin>>x>>y>>z;//
			for(int i=1;i<=n;i++)
			f[i]=vis[i]=0;
			b[n+1]=INT_MAX;
			for(int i=1;i<=n+1;i++){
			if(b[i]>y){
				cnt=i;
				break;
			}
		}
			fx=1;
			while(z>=0){
				if(cnt>n||cnt==0)break;
				if(z<abs(b[cnt]-y))break;
				z-=abs(b[cnt]-y),y=b[cnt];
				if(a[cnt]<=x){
					if(vis[cnt]==0)
					x+=a[cnt],vis[cnt]=1;
				}
				else {
					f[cnt]+=1;
					if(f[cnt]>=2)break;
					if(fx==1)fx=-1;
					else fx=1;
				}
				cnt+=fx;
				
			}
			cout<<x<<" ";
		}
		cout<<"\n";
	}
}