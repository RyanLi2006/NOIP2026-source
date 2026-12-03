#include <bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const int N=5e5+5;
int c,T,n,q;
ll a[N],x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			ll b,y,r;cin>>b>>y>>r;
			int pos=lower_bound(x+1,x+n+1,y)-x;
			bool dir=1;
			int lused=pos,rused=pos-1;
			while(1){
				if(dir){
					while(b>=a[pos] && pos<=n && r){
						r-=(x[pos]-y);
						if(r<0)break;
						y=x[pos];
						b+=a[pos];
						rused=pos;
						pos++;
					}
					if(b<a[pos]){
						dir=0;
						pos=lused-1;
					}
				}
				else{
					while(b>=a[pos] && pos>=1 && r){
						r-=(y-x[pos]);
						if(r<0)break;
						y=x[pos];
						b+=a[pos];
						lused=pos;
						pos--;
					}
					if(b<a[pos]){
						dir=1;
						pos=rused+1;
					}
				}
				if(r<=0 || pos>n || pos<1 || (b<a[rused+1] && b<a[lused-1])){
					cout<<b<<' ';break;
				}
			}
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
