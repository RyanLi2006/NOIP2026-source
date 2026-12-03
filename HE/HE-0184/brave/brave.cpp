#include<bits/stdc++.h>
using namespace std;
const int maxn=6e5+10;
#define ll long long
bool vis[maxn];
ll sum[maxn];
ll x[maxn];
ll a[maxn];
ll b,y,r;
int n,q,c,t;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		ll maxx=LLONG_MIN;
		fill(vis,vis+n,0);
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			maxx=max(maxx,x[i]);
		}
		while(q--){
			cin>>b>>y>>r;
	
			if(c>=15&&c<=17){
				for(int i=1;i<=n;i++){
					if(a[i]<=b&&x[i]-y>=r){
						b+=a[i];
					}else{
						break;
					}
				}
				cout<<b<<'\n';
				continue;
			}
			if(y>maxx){
				cout<<b<<'\n';
				continue;
			}
			int xz=0;
			for(int i=1;i<=n;i++){
				if(x[i]>y){
					xz=i;
					break;
				}
			}
			r-=abs(x[xz]-y);
			bool f=true;
			while(r>0){
				if(f){
					for(int i=xz;i<=n;i++){
						if(!f){
							break;
						}
						if(!vis[i]){
							if(b>=a[i]){
								if(r>0){
									b+=a[i];
									r-=abs(x[i]-x[xz]);
									xz=i;
									vis[xz]=true;									
								}else{
									break;
								}
							}else{
								f=false;
								break;
							}						
						}
					}
				}
				else if(!f){
					for(int i=xz;i>=1;i--){
						if(f){
							break;
						}
						if(!vis[i]){
							if(b>=a[i]){
								if(r>0){
									b+=a[i];
									r-=abs(x[i]-x[xz]);
									xz=i;
									vis[xz]=true;									
								}else{
									break;
								}
							}else{
								f=false;
								break;
							}
						}
					}
				}
				if(f){
					if(xz==n&&vis[n]){
						break;
					}
				}else{
					if(xz==1&&vis[1]){
						break;
					}
				}
			}
			cout<<b<<' ';			
		}
		cout<<'\n';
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
4 5 10

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 10

*/
