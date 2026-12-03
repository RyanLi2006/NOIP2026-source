#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+5;
int a[N],x[N];
bool vis[N];
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t,n,q;
	cin>>c>>t;
	int tt=t;
	while(t--){
//		cout<<t<<":";
		cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			int qq=q;
		if(1){
			while(q--){
				memset(vis,0,sizeof(vis));
				int b,y,r;
				cin>>b>>y>>r;
				if(1){
				bool flag=1,fflag=1;
				if(y>x[n]){
					cout<<b<<" ";
					continue;
				}
				int t=lower_bound(x+1,x+n+1,y)-x;
//				cout<<t<<" ";
				while(r-abs(x[t]-y)>=0&&t<=n&&t>0&&(y<x[n]||!flag)&&(y>x[1]||flag)){
//					cout<<b<<" "<<y<<" "<<r<<" "<<t<<" "<<flag<<" "<<fflag<<"\n";
					if(flag&&!fflag) break;
					if(vis[t]){
						t+=(flag?1:-1);
						continue;
					}
					if(flag){
						r-=abs(x[t]-y),y=x[t];
						if(a[t]>b) flag=0,t--,fflag=0;
						else b+=a[t++],fflag=1,vis[t-1]=1;
					}else{
						r-=abs(y-x[t]),y=x[t];
						if(a[t]>b) flag=1,t++;
						else b+=a[t--],fflag=1,vis[t+1]=1;
					}
//					if(y>=x[n]||y<=x[1]) break;
				}
				cout<<b<<" ";
			}
			}
		}else {
			int a,b,c;
			while(q--) cin>>a>>b>>c;
		}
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

