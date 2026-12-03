#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
struct mst{
	int a,x;
}mp[2000005];
int f[2000005],bh[2000005],n,q;
int b,y,r;
int cmp(mst k,mst l){
	return k.x<l.x;
}
map<int,int> p; 
map<int,int> vis;
map<int,int > vs;
signed main(){
	freopen ("brave.in","r",stdin);
	freopen ("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		int mx=-1e18;
		for(int i=1;i<=n;i++){
			cin>>mp[i].a;
		}
		int mi=1e18;
		for(int i=1;i<=n;i++){
			cin>>mp[i].x;
			mx=max(mx,mp[i].x);
			mi=min(mi,mp[i].x);
			p[mp[i].x]=mp[i].a;
		}
		while(q--){
			cin>>b>>y>>r;
			int od=1;
			while(r>0){
				if(y>mx||y<mi)break;
				if(od==1)y++;
				else y--;
				r--;
				if(p.count(y)){
					int v=p[y];
					if(b>=v&&!vs.count(y)){
						b+=v;
						vs[y]=1;
					}
					else{
						vis[y]++;
						if(vis[y]>=3)break;
						if(od==1)od=0;
						else od=1;
					}
				}
			}
			vis.clear();
			vs.clear();
			cout<<b<<' ';
		}
		cout<<endl;
		p.clear();
		
}
	return 0;
}
