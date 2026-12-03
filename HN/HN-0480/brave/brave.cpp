#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
int a[500005],x[500005],vis[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i = 1;i<=n;i++){
			cin>>a[i];
		}
		for(int i = 1;i<=n;i++){
			cin>>x[i];
		}
		while(q){
			q--;
			int b,y,r,cnt=0;
			cin>>b>>y>>r;
			bool fx=1;
			fill(vis+1,vis+1+n,0);
			int now=lower_bound(x+1,x+1+n,y)-x;
			r-=x[lower_bound(x+1,x+1+n,y)-x]-y;
			while(r>=0&&now<=n&&now>0&&cnt<n){
				if(b>=a[now]){
					b+=a[now];
					vis[now]=1;
					cnt++;
				}else{
					fx^=1;
				}
				if(a[now+1]>b&&a[now-1]>b) break;
				do{
					if(fx){
						r-=x[now+1]-x[now];
						now++;
					}else{
						r-=x[now]-x[now-1];
						now--;
					}
				}while(vis[now]&&now<=n&&now>0);
			}
			cout<<b<<' ';
		}
		cout<<endl;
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
