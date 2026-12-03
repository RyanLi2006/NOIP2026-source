#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+10;
int c,t,n,q;
int a[maxn],x[maxn],sum[maxn];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while (t--){
		cin>>n>>q;
		int mx=0;
		for (int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i],mx=max(mx,a[i]);
		for (int i=1;i<=n;i++)cin>>x[i];
		x[n+1]=1e18;
		x[0]=-1e18;
		while (q--){
			int b,y,r,p;
			cin>>b>>y>>r;
			p=lower_bound(x+0,x+n+2,y)-x;
			int u,v,op=1;
			u=p;
			v=p-1;
			int lst=y,cnt=0;
			while(r>0&&cnt<=2){
				if (b>=mx&&op==1){
					if (op==1){
						int tt=upper_bound(x+1,x+n+2,lst+r)-x-1;
						b+=sum[tt]-sum[v];
					}
					else {
						int tt=lower_bound(x+1,x+n+2,lst-r)-x;
						b+=sum[u-1]-sum[tt-1];
					}
					break;
				}
				if (op==1){
					if (v+1>n)break;
					int d=abs(lst-x[v+1]);
					if (r>=d){
						lst=x[v+1];
						r-=d;
						if (a[v+1]<=b){v++;b+=a[v];cnt=0;}
						else op=0,cnt++;
					}
					else break;
				}
				else{
					if (u-1<=0)break;
					int d=abs(lst-x[u-1]);
					if (r>=d){
						lst=x[u-1];
						r-=d;
						if (a[u-1]<=b){u--;b+=a[u];cnt=0;}
						else op=1,cnt++;
					}
					else break;
				}
//				cerr<<lst<<' '<<u<<' '<<r<<'\n';
			}
			cout<<b<<' ';
//			cerr<<u<<' '<<v<<'\n';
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

*/
