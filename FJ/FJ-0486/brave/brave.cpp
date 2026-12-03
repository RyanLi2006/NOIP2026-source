#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500005;
int c,_,n,q,a[N],x[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>_;
	for(int id=1;id<=_;++id){
		cin>>n>>q;
		for(int i=1;i<=n;++i)cin>>a[i];
		for(int i=1;i<=n;++i)cin>>x[i];
		x[0]=-1e9;
		while(q--){
			int b,y,r,k=0,w=-1;
			cin>>b>>y>>r;
			int p=upper_bound(x+1,x+n+1,y)-x-1;
			r+=y-x[p];int L=p+1,R;
			while(1){
				if(!k){
					if(p<n&&r>=x[p+1]-x[p]){
						r-=x[p+1]-x[p];
						++p;
					} else break;
					if(a[p]<=b)b+=a[p];
					else {
						if(r<x[p]-x[L])break;
						else r-=x[p]-x[L];
						if(w==b)break;
						w=b;k=1;R=p-1;p=L;
					}
				} else {
					if(p>1&&r>=x[p]-x[p-1]){
						r-=x[p]-x[p-1];
						--p;
					} else break;
					if(a[p]<=b)b+=a[p];
					else {
						if(r<x[R]-x[p])break;
						else r-=x[R]-x[p];
						if(w==b)break;
						k=0;L=p+1;p=R;w=b;
					}
				}
			}
			cout<<b;
			if(q)cout<<" ";
		} 
		cout<<"\n";
	}
	return 0;
}
/*
0 1
6 6
30 2 1 2 1 1 
-6 -4 -2 0 2 4 
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000



*/
