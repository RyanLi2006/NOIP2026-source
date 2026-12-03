#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=500005;
int c,t,n,q,b,y,r,cnt,idl,idr;
struct o{
	int x,a;
}d[N];
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i)cin>>d[i].a;
		for(int i=1;i<=n;++i)cin>>d[i].x;
		while(q--){
			cin>>b>>y>>r;
			idl=idr=cnt=0;
			for(int i=1;i<=n;++i)if(d[i].x>=y){
				idr=i;
				break;
			}
			if(idr==0){
				cout<<b<<" ";
				continue;
			}
			idl=idr-1;
			bool fl=1;
			while(1){
				if(cnt==2)break;
				if(fl){
					if(idr==n+1)break;
					if(r<d[idr].x-y)break;
					r-=d[idr].x-y,y=d[idr].x;
					if(b<d[idr].a){
						fl^=1,++cnt;
						continue;
					}
					b+=d[idr].a,++idr,cnt=0;
				}
				else{
					if(idl==0)break;
					if(r<y-d[idl].x)break;
					r-=y-d[idl].x,y=d[idl].x;
					if(b<d[idl].a){
						fl^=1,++cnt;
						continue;
					}
					b+=d[idl].a,--idl,cnt=0;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
