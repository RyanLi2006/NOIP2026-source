#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e4+5;
int c,T,n,qu;
int a[N],x[N],ans[N];
bool vis[N];
struct node{
	int b;
	int y;
	int r;
	int B;
	int id;
}q[N];
bool cmp(node x,node y){
	if(x.B!=y.B)return x.B<y.B;
	else return x.b<y.b;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	cin>>c>>T;
	while(T--){
		cin>>n>>qu;
		for(int i=1;i<=n;i++)cin>>a[i];
		int B=0;
		for(int i=1;i<=n;i++)cin>>x[i],B=max(B,x[i]);
		
		B=sqrt(B);
		for(int i=1;i<=qu;i++){
			cin>>q[i].b>>q[i].y>>q[i].r;
			q[i].id=i;q[i].B=q[i].y/B+1;
		}
//		sort(q+1,q+1+qu,cmp);
		
		for(int i=1;i<=qu;i++){
			memset(vis,0,sizeof(vis));
			int pos=q[i].y;
			int at=q[i].b;
			int ti=0,w=1;
			int id=lower_bound(x+1,x+1+n,q[i].y)-x;
			while(1){
				if(id==0||id>n){
					ans[q[i].id]=at;
					break;
				}
				if(abs(x[id]-pos)<=q[i].r-ti){
					if(vis[id]){
						ans[q[i].id]=at;
						break;
					}
					ti+=abs(x[id]-pos);
					vis[id]=1;
					if(a[id]<=at){
						at+=a[id];
					}
					else{
						w=-w;
					}
					pos=x[id];
					id+=w;
				}
				else{
					ans[q[i].id]=at;
					break;
				}
				
			}        		
		}
		for(int i=1;i<=qu;i++)cout<<ans[i]<<" ";
		cout<<"\n";
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/