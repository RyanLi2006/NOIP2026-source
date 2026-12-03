#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,a[500005],x[500005];
bool vis[500005];
signed main(){
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			int id=upper_bound(x+1,x+1+n,y)-x,flag=1;
			while(r>0){
				if(flag==1)r-=x[id]-x[id-1];
				else r-=x[id+1]-x[id];
				if(r<0)break;
				if(b>=a[id]){
					b+=a[id];
					vis[id]=true;
				}else{
					if(flag==1){
						id--;
						r-=(x[id+1]-x[id]);
					}else{
						id++;
						r-=(x[id]-x[id-1]);
					}
					flag^=1;
				}
				if(r<0)break;
				if(flag==1){
					while(id<=n && !vis[id])id++;
					if(id==n && vis[id])break;
				}else{
					while(id>=1 && !vis[id])id--;
					if(id==1 && vis[id])break;
				}
			}
			for(int i=1;i<=n;i++)vis[i]=false;
			cout<<b<<'\n';
		}
	} 
	return 0;
}
