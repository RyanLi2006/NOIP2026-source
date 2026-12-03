#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
ll c,T,n,q,t[N],a[N],d[N],r,x,vis[N],b;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>t[i];
		}
		for(int i=1;i<=n;i++){
			cin>>d[i];
		}
		while(q--){
			for(int i=1;i<=n;i++) a[i]=t[i];
			memset(vis,0,sizeof(vis));
			cin>>b>>x>>r;
			int k=lower_bound(d+1,d+n+1,x)-d,f=1;
			if(r<d[k]-x){
				cout<<b<<" ";
				continue;
			}
			r-=d[k]-x;
			if(a[k]>b){
				f=-1;
				vis[k]=1;
			}
			else{
				b+=a[k];
				a[k]=0;
			}
			while(r>=abs(d[k]-d[k+f]) && k+f>=1 && k+f<=n){
				r-=abs(d[k]-d[k+f]);
				k=k+f;
				if(a[k]>b){
					f=-1;
					if(vis[k]) break;
					else vis[k]=1;
				}
				else{
					b+=a[k];
					a[k]=0;
				}
			}
			cout<<b<<" ";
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