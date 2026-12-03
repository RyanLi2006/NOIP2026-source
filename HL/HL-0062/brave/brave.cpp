#include<bits/stdc++.h>
using namespace std;
#define int long long
int ce,t;
const int N=5e5+100;
int va[N],zb[N];
int b,y,r;
int n,q;
int sum[N];
int ned[N];


signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>ce>>t;
	while(t--){
		if(ce<=9){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>va[i];
			}
			for(int i=1;i<=n;i++){
				cin>>zb[i];
			}
			while(q--){
				cin>>b>>y>>r;
				int lef,rig;
				int now=upper_bound(zb+1,zb+1+n,y)-zb;
				lef=now-1;//zuoyoudiyigemeidadexiabiao;
				rig=now;
				int fx=1;//fangxiang 1=right 0=left;
				bool zz=1,yz=1;//liangbiandoubunengzou;
				while(r>0){//yizhipao
					if(!zz&&!yz)break;
					if(fx){
						if(rig>n){//youbianmeiyoule
							r=0;
							break;
						}
						if(b>=va[rig]&&r>=zb[rig]-y){
							b+=va[rig];
							r-=zb[rig]-y;
							y=zb[rig];
							rig++;
							zz=1;
						}else if(b<va[rig]&&r>=zb[rig]-y){
							r-=zb[rig]-y;
							y=zb[rig];
							fx=0;
							yz=0;
						}else{
							r=0;
							break;
						}
					}else{
						if(lef<1){
							r=0;
							break;
						}
						if(b>=va[lef]&&r>=y-zb[lef]){
							b+=va[lef];
							r-=y-zb[lef];
							y=zb[lef];
							lef--;
							yz=1;
						}else if(b<va[lef]&&r>=y-zb[lef]){
							r-=zb[rig]-y;
							y=zb[rig];
							fx=1;
							zz=0;
						}else{
							r=0;
							break;
						}
					}
				}
				cout<<b<<' ';
			}
		}else if(ce>=15&&ce<=17){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>va[i];
				sum[i]=sum[i-1]+va[i];
				ned[i]=max(ned[i-1],(va[i]-sum[i-1]));
			}
			for(int i=1;i<=n;i++){
				cin>>zb[i];
			}
			while(q--){
				cin>>b>>y>>r;
				int yuan=upper_bound(ned+1,ned+1+n,b)-ned-1;
				if(r>=zb[yuan]-y){
					cout<<b+sum[yuan]<<' ';
					continue;
				}else{
					int ndzb=y+r;
					int dao=lower_bound(zb+1,zb+1+n,ndzb)-zb;
					cout<<b+sum[dao]<<' ';
					continue;
				}
			}
		}
		cout<<'\n';
	}
}
