#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500005],x[500005],b,y,r,now,id;
bool vis[500005],dir;
long long check;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(long long i=1;i<=n;i++) cin>>a[i];
		for(long long i=1;i<=n;i++) cin>>x[i];
		while(q--){
			memset(vis,0,sizeof(vis));
			cin>>b>>y>>r;
			id=0;dir=1;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			for(long long i=1;i<=n;i++){
				if(y<x[i]){
					id=i-1;
					break;
				}
			}
			now=0;
			check=0;
			while(now<=r){
				while(dir && id+dir<=n && vis[id+dir]) id++;
				while(!dir && id+dir>=1 && vis[id+dir]) id--;
				if(dir && id+dir>n) break;
				if(!dir && id+dir<1) break;
				if(dir && now+x[id+dir]-y>r) break;
				if(!dir && now+y-x[id+dir]>r) break;
				if(check>10) break;
//				cout<<":::::"<<id<<" "<<dir<<" "<<now+x[id+dir]-y<<"/n";
				if(dir && b>=a[id+dir]){
					now+=x[id+dir]-y;
					y=x[id+dir];
					vis[id+dir]=1;
					b+=a[id+dir];
					id++;
					check=0;
				}else if(dir && b<a[id+dir]){
					now+=x[id+dir]-y;
					y=x[id+dir];
					dir=!dir;
					check++;
				}else if(!dir && b>=a[id+dir]){
					now+=y-x[id+dir];
					y=x[id+dir];
					vis[id+dir]=1;
					b+=a[id+dir];
					id--;
					check=0;
				}else if(!dir && b<a[id+dir]){
					now+=y-x[id+dir];
					y=x[id+dir];
					dir=!dir;
					check++;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
