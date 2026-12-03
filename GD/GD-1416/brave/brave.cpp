#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,q,a[N],x[N],di[N];
int b,y,r;
int sum[N];
void sve(){
	int ned[N],tim[N];
	ned[1]=a[1];
	tim[1]=0;
	int ew=a[1];
	for(int i=2;i<=n;i++){
		tim[i]=tim[i-1]+(x[i]-x[i-1]);
		ned[i]=ned[i-1];
		ned[i]=max(ned[i],a[i]-ew);
		ew+=a[i];
	}
	for(int i=1;i<=q;i++){
		cin>>b>>y>>r;
		int lst=upper_bound(ned+1,ned+1+n,b)-ned;
		lst=min(lst,upper_bound(tim+1,tim+1+n,r-(x[1]-y))-tim);
		cout<<sum[lst-1]+b<<' ';
	}
} 
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int cas,T;
	cin>>cas>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		if(cas>=15&&cas<=17){
			sve();
			cout<<'\n';
			continue;
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			for(int i=1;i<=n;i++) di[i]=0;
			int now=y,tim=0,si=1,att=b,ms=lower_bound(x+1,x+1+n,y)-x;
			while(1){
				tim+=abs(x[ms]-now);
				now=x[ms];
				if(tim>=r) break;
				if(!di[ms]){
					if(att>=a[ms]) att+=a[ms],di[ms]=1;
					else si=-si;
				}
				ms=lower_bound(x+1,x+1+n,now)-x;
				if(ms>n) break;
				if(si==1){
					while(di[ms]){
						ms++;
						if(ms>n) break;
					}
					if(ms>n) break;
					if(att<a[ms]&&(ms==1||att<a[ms-1])) break;
					
				}
				else{
					ms--;
					if(ms<1) break;
					while(di[ms]){
						ms--;
						if(ms<1) break;
					}
					if(ms<1) break;
					if(att<a[ms]&&att<a[ms+1]) break;
				}
			}
			cout<<att<<' ';
		}
		cout<<'\n';
	} 
	return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000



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
