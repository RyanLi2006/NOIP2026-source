#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int n,q,a[N],x[N],b,y,s;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0),cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			int d=1,f=1;
			cin>>b>>y>>s;
			int l=lower_bound(x+1,x+1+n,y)-x-1,r=l+1;
			s-=x[r]-y;
			while(s>=0){
				if((b<a[r]&&b<a[l])||f==0) break;
				if(d==1){
					if(r>n) break;
					while(s>=0){
						if(b>=a[r]){
							b+=a[r];
							if(r==n){
								f=0;
								break;
							}
							s-=x[++r]-x[r-1];
						}else{
							d=-1;
							break;
						}
					}
					if(l>=1) s-=x[r]-x[l];
				}else{
					if(l<1) break;
					while(s>=0){
						if(b>=a[l]){
							b+=a[l];
							if(l==1){
								f=0;
								break;
							}
							s-=x[l]-x[--l];
						}else{
							d=1;
							break;
						}
					}
					if(r<=n) s-=x[r]-x[l];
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
