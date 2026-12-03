#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,q;
int a[2010];
int x[2010];
int k[2010];
int b,y,r;
bool vis[2010];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(k,0,sizeof(k));
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>r;
			memset(vis,1,sizeof(vis));
			int fx=1;
			while(r--){
				y+=fx;
				for(int i=1;i<=n;i++){
					if(x[i]==y&&vis[i]==true){
						if(b>=a[i]){
							vis[i]=false;
							b+=a[i];
						}else{
							fx=-fx;
						}
						break;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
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

6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
