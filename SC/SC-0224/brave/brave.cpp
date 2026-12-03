#include<bits/stdc++.h>
#define int long long 
#define PII pair<int,int>
const int N = 5e5 + 10,mod = 1e9 + 7,inf = 1e18;
using namespace std;
int c,T;
int n,m,a[N],p[N];
signed main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
    	cin>>n>>m;
    	for(int i=1;i<=n;i++){
    		cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>p[i];
		}
		a[0]=inf,p[0]=-inf;
		a[n+1]=inf,p[n+1]=inf;
		while(m--){
			int b,y,ti,now=0,dir=1; cin>>b>>y>>ti;
			int R=lower_bound(p+1,p+1+n,y)-p;
			int L=R-1;
			while(now<=ti){
				int xt=0;
				if(a[R]>b&&a[L]>b) break;
				if(dir==1){
					xt=p[R]-y;
					if(xt+now>ti) break;
					now+=xt;//时间累加 
					y=p[R];
					if(b>=a[R]){//打掉 
						b+=a[R];
						R++;
					} else {
						dir=0;
					}
				} else {
					xt=y-p[L];
					if(xt+now>ti) break;
					now+=xt;//时间累加 
					y=p[L];
					if(b>=a[L]){//打掉 
						b+=a[L];
						L--;
					} else {
						dir=1;
					}
				}
			}
			cout<<b<<" "; 
		}
		cout<<"\n";
		//for(int i=1;i<=n;i++) a[i]=0,p[i]=0; 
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