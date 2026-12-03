#include<bits/stdc++.h>
#define int long long
using namespace std;
const int NUM=1e18+5;
int c,t;
int a[505050];
int x[505050];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		int n,q;
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		x[0]=-NUM;
		x[n+1]=NUM;
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			int fx=1;
			int ti=0;
			int lid=lower_bound(x+1,x+n+2,y)-x;
			int rid=lid;
//			cout<<lid<<'\n';
			if(rid>n){
				printf("%lld",b);
				if(q)printf(" ");
				continue;
			}
//			cout<<x[lid]<<'\n';
			ti+=x[lid]-y;
			y=x[rid];
			if(ti>r){
				printf("%lld",b);
				if(q)printf(" ");
				continue;
			}
			int cnt=0;
			int gm=0;
			if(b>=a[rid]){
				b+=a[rid];
				cnt++;
				gm=0;
			}
			else{
				gm++;
				fx=0;
				rid--;
			}
			while(cnt<=n&&gm<=1){
				if(fx==1){
					rid++;
					if(rid>n){
						break;
					}
					ti+=x[rid]-y;
					if(ti>r)break;
					y=x[rid];
					if(b>=a[rid]){
						b+=a[rid];
						cnt++;
						gm=0;
					}
					else{
						gm++;
						fx=0;
						rid--;
					}
				}
				else{
					lid--;
//					cout<<a[lid]<<'\n';
					if(lid==0)break;
					ti+=y-x[lid];
					if(ti>r){
						break;
					}
					y=x[lid];
					if(b>=a[lid]){
						b+=a[lid];
						cnt++;
						gm=0;
					}
					else{
						gm++;
						fx=1;
						lid++;
					}
				}
//				cout<<gm<<" "<<b<<'\n';
			}
			printf("%lld",b);
			if(q)printf(" ");
		}
		printf("\n");
		for(int i=1;i<=n+1;i++){
			a[i]=0;
			x[i]=0;
		}
	}
	return 0;
}
/*

*/

