#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int _,t;
int n,q;
int a[N],x[N];
int b,y,r;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>_>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			bool fx=0;
			int L=y,R=y,Rx=lower_bound(x+1,x+1+n,y)-x,Lx=lower_bound(x+1,x+1+n,y)-x-1;
			while(r>=0){
				if(b<a[Lx]&&b<a[Rx]){
					cout<<b<<' ';
					break;
				}
				if(!fx){
					int neww=Rx;
					if(neww>n){
						cout<<b<<' ';
						break;
					}
					if(r-abs(y-x[neww])<0){
						cout<<b<<' ';
						break;
					}
					r=r-abs(y-x[neww]);
					y=x[neww];
					R=x[neww];
					if(a[neww]<=b){
						b+=a[neww];
						Rx=neww+1;
					}
					else{
						fx=1;
					}
				}
				if(fx){
					int neww=Lx;
					if(neww<1){
						cout<<b<<' ';
						break;
					}
					if(r-abs(y-x[neww])<0){
						cout<<b<<' ';
						break;
					}
					r=r-abs(x[neww]-y);
					y=x[neww];
					L=x[neww];
					if(a[neww]<=b){
						b+=a[neww];
						Lx=neww-1;
					}
					else{
						fx=0;
					}
				}
			}
		}
		cout<<'\n';
	}
	return 0;
}
