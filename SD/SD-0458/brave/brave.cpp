#include <bits/stdc++.h>
#define int long long
const int N=5e5+100; 
using namespace std;
int a[N],x[N];
int b[N],y[N],r[N],mx[N];
int s[N];
int vis[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		memset(vis,0,sizeof(vis));
		int fs=1;
		int n,q;
		cin>>n>>q;
		int mmax=0;
		int mmin=1e16;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
			mx[i]=max(mx[i-1],a[i]);
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		int maxx=0;
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
			maxx=max(maxx,y[i]);
		}
		for(int i=1;i<=q;i++){
			int k=y[i];
			int bb=b[i];
			fs=1;
			bool f=0;
			while(r[i]>0){
				int to=0;
				to=upper_bound(x+1,x+n+1,k)-x;
				if(a[to]>bb&&a[to-1]>bb&&fs==1){
					r[i]=0;
					continue;
				}
				if(a[to]>bb&&a[to-2]>bb&&fs==-1){
					r[i]=0;
					continue;
				}
				if(fs==1){
					if(to>n){
						r[i]=0;
						continue;
					}
					if(r[i]<abs(k-x[to])){
						r[i]=0;
						f=1;
						continue;
					}
					else{
						r[i]-=abs(k-x[to]);
					}
					k=x[to];
				}
				if(fs==-1){
					to-=2;
					if(to<1){
						r[i]=0;
						continue;
					}
					if(r[i]<abs(k-x[to])){
						r[i]=0;
						f=1;
						continue;
					}else{
						r[i]-=abs(k-x[to]);
					}
					k=x[to];
				}
				if(a[to]>bb&&vis[to]==0){
					fs=fs*(-1);			
				}
				else if(a[to]<=bb&&vis[to]==0){
					bb+=a[to];
					vis[to]=1;
				}
			//	cout<<bb<<" "<<x[to]<<" "<<r[i]<<"\n";
			}
			cout<<bb<<" ";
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
4 5 1000000000000000

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000
11 8 100
*/
