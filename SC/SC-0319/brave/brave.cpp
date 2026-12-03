#define rtn return
#define ll long long
#define fr for(int i=1;i<=n;i++)
#include <iostream>
#include <algorithm>
using namespace std;
const int N=5e5+5;
ll c,t,n,q,b,y,r,a[N],x[N];
bool live[N],d,vis[N];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >>c>>t;
	while(t--){
		cin >>n>>q;
		fr cin>>a[i];
		fr cin >> x[i];
		while(q--){
			fr live[i]=1;
			fr {vis[i]=0;}
			d=1;
			cin >>b>>y>>r;
			while (r>0){
				if (d){
					int id=0;bool flag=1;
					do{
						id=upper_bound(x+id+1,x+n+1,y)-x;
						if(id>n||x[id]-y>r) {
							flag=0;break;
						}r-=(x[id]-y);y=x[id];
					}while (!live[id]);
					if(!flag) break;
					if (b<a[id]){
						if(vis[id]) break;
						d=0;vis[id]=1;
					}else{
						b+=a[id];
						live[id]=0;
					}
				}else {
					int id=n+1;bool flag=1;
					do{
						id=lower_bound(x+1,x+id,y)-x-1;
						if(id<1||y-x[id]>r){
							flag=0;break;
						}r-=(y-x[id]);y=x[id];
					}while(!live[id]);
					if(!flag) break;
					if (b<a[id]){
						if(vis[id]) break;
						d=1;vis[id]=1;
					}else{
						b+=a[id];
						live[id]=0;
					}
				}
			}cout<<b<<' ';
		}cout<<'\n';
	}
	fclose(stdin),fclose(stdout);
	rtn 0;
}