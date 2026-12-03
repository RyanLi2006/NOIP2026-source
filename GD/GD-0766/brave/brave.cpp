#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+10;
int n,q;
int a[N],x[N],c[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	x[0]=-1e9-10;
	cin>>x[1];
	for(int i=2;i<=n;i++) cin>>x[i];
	x[n+1]=1e9+10;
	while(q--){
		int y,b,r;
		cin>>b>>y>>r;
		int dir=1,loc=lower_bound(x+1,x+n+2,y)-x;
		r-=x[loc]-y;
		if(r<0||loc>n){
			cout<<b<<" ";
			continue;
		}
		int L=loc,R=loc;
		while(r){
			if(a[loc]<=b){
				b+=a[loc];
				if(loc>=n&&dir>0||loc<=1&&dir<0) break;
				r-=abs(x[loc+dir]-x[loc]);
				loc+=dir; 
			}else{
				if(dir>0){
					r-=x[loc]-x[L-1];
					R=loc;
					loc=L-1;
					dir=-dir;
				}else{
					r-=x[R+1]-x[loc];
					L=loc;
					loc=R+1;
					dir=-dir;
				}
			}
		}
		if(r==0&&a[loc]<=b) b+=a[loc];
		cout<<b<<" ";
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int __,_;
	cin>>__>>_;
	while(_--) solve();
}
