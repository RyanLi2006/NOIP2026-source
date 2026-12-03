#include <bits/stdc++.h>
#define sca scanf
#define pri printf
#define ll long long
#define vec vector
using namespace std;
const int N=5e5+100;//sumN,sumQ=6e5
int n,q;
vec<ll>a(N);
vec<ll>w(N,LONG_LONG_MAX-1);
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	sca("%d%d",&c,&t);
	while(t--){
		sca("%d%d",&n,&q);
		a[0]=LONG_LONG_MAX-1;
		for(int i=1;i<=n;i++)sca("%lld",&a[i]);
		ll atk,zb,tim;
		for(int i=1;i<=n;i++)sca("%lld",&w[i]);
		for(int i=1;i<=q;i++){//need O(logn) 
			sca("%lld%lld%lld",&atk,&zb,&tim);
			int rt=lower_bound(w.begin()+1,w.end(),zb)-w.begin()-1;
			int lt=rt;
			bool ltt=false,rtt=true,lfr=true,rfr=true;
			while((ltt||rtt)&&tim>0){
//				pri(">>>%d %d\n",lt,rt);
//				Sleep(100);
				if(rfr&&rt<n){
					if(atk>=a[rt+1]){
						if(w[rt+1]-zb<=tim)
							atk+=a[rt+1],tim-=w[rt+1]-zb,rt++,rfr=false;
					}
				}	
				while(rt<n&&!rfr&&tim>=(w[rt+1]-w[rt])&&!ltt){
					if(atk>a[rt+1])atk+=a[rt+1],tim-=w[rt+1]-w[rt],rt++;
					else tim-=w[rt+1]-w[rt],rtt=false,ltt=true,tim-=rt-lt+1;
					if(a[rt+1]>atk||rt==n)rtt=false,ltt=true;
				}
				if(tim<0||rt>=n)break;
				if(lfr&&lt>1){
					if(atk>=a[lt]&&lt>=1&&!rtt){
						if(zb-w[lt]<=tim)
							atk+=a[lt],tim-=zb-w[lt],lfr=false;
					}
				}
				while(lt>1&&!lfr&&tim>=(w[lt]-w[lt-1])&&!rtt){
					if(atk>a[lt-1])atk+=a[lt-1],tim-=w[lt]-w[lt-1],lt--;
					else tim-=w[lt]-w[lt-1],ltt=false,rtt=true,tim-=rt-lt+1;
					if(a[lt-1]>atk||lt==0)ltt=false;
				}
				if(tim<0||lt<=1)break;
//				pri(">>%d,%d  %lld\n",lt,rt,tim);
				if(lt==1||lt>=n)ltt=false;
				if(rt==n||rt<=1)rtt=false;
				if(a[rt+1]<=atk&&rt<n)rtt=true;
				else rtt=false;
				if(a[lt-1]<=atk&&lt>1)ltt=true;
				else ltt=false;
				if(w[rt+1]-w[rt]>tim||w[lt]-w[lt-1]>tim)break;
			}
			pri("%lld ",atk);
		}
		pri("\n");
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
4 5 1000000000


*/
