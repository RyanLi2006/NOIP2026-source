#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+50;
int c,t,n,Q;
int a[N],x[N],h[N],g[N];
int b,y,r;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>Q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		if(c>=15&&c<=16){
			for(int i=1;i<=n;i++)
				h[i]=h[i-1]+a[i];
			for(int i=1;i<=n;i++)
				g[i]=max(g[i-1],a[i]-h[i-1]);
//			for(int i=1;i<=n;i++)
//				cout<<g[i]<<' ';
//			cout<<"\n";
//			for(int i=1;i<=n;i++)
//				cout<<h[i]<<' ';
//			cout<<"\n";
			for(int qq=1;qq<=Q;qq++){
				cin>>b>>y>>r;
				int p1=upper_bound(g+1,g+n+1,b)-g-1;
				int p2=upper_bound(x+1,x+n+1,y+r)-x-1;
				int p=min(p1,p2);
				cout<<b+h[p];
//				if(qq<Q)
					cout<<" ";
			}
			cout<<"\n";
			continue;
		}
		for(int qq=1;qq<=Q;qq++){
			cin>>b>>y>>r;
			int k=lower_bound(x+1,x+n+1,y)-x;
			int p=k;
			int q=k-1;
			int now=1;
			int pre2=0,pre1=0;
			while(1){
				if(now){
					if(p>n)
						break;
					if(x[p]-y>r)
						break;
					r-=(x[p]-y);
					y=x[p];
					if(p==pre2)
						break;
					pre2=pre1;
					pre1=p;
					if(b<a[p]){
						now=0;
						continue;
					}
					b+=a[p];
					p++;
				}
				else{
					if(q<1)
						break;
					if(y-x[q]>r)
						break;
					r-=(y-x[q]);
					y=x[q];
					if(q==pre2)
						break;
					pre2=pre1;
					pre1=q;
					if(b<a[q]){
						now=1;
						continue;
					}
					b+=a[q];
					q--;
				}
			}
			cout<<b;
//			if(qq<Q)
				cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 
/*
15 1
6 4
5 6 14 5 90 1
-5 -2 1 4 7 9
5 -10 100
3 -10 100
100 -10 17
5 -10 12
*/
