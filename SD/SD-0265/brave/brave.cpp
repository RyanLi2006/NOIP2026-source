#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+7,inf=1e17+7;
int n,q;
int a[N],x[N],b,y,r;
int vis[N];
bool btd[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-inf,x[n+1]=inf;
		for(int i=1;i<=q;i++){
			for(int i=1;i<=n;i++)vis[i]=0,btd[i]=false;
			cin>>b>>y>>r;
			int now,nx=y,d=1;
			while(1){
				int nl,nr;
//				for(int i=0;i<=n+1;i++)if(x[i]>nx){nr=i;break;}
//				for(int i=0;i<=n+1;i++){if(x[i]>=nx)break;nl=i;}
				nr=(upper_bound(x,x+n+2,nx)-x);
				nl=(lower_bound(x,x+n+2,nx-1)-x-1);
				if(d==1){
					if(nr>n)break;
					r-=x[nr]-nx;
					nx=x[nr];
					now=nr;
					if(r<0)break;
					else{
						if(vis[now]){
							if(vis[now]==b)break;
							if(btd[now])continue;
						}
						if(a[now]>b){
							d=-d;
						}else{
							b+=a[now];
							btd[now]=true;
						}
						vis[now]=b;
					}
				}else{
					if(nl<1)break;
					r-=nx-x[nl];
					nx=x[nl];
					now=nl;
					if(r<0)break;
					else{
						if(vis[now]){
							if(vis[now]==b)break;
							if(btd[now])continue;
						}
						if(a[now]>b){
							d=-d;
						}else{
							b+=a[now];
							btd[now]=true;
						}
						vis[now]=b;
					}
				}
//				cout<<now<<' '<<nx<<' '<<b<<'|'<<'\n';
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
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
