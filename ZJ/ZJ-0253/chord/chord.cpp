#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		int d=b-a,x;
		if(d==0){
			x=0;
		}
		else if(d<a){
			x=((a-1)/d+1)*d-a;
		}
		else{
			x=0;
			int res=4e18;
			for(int i=1;i*i<=d;i++){
				if(d%i)continue;
				if(i>=a){
					int nx=i-a,nres=(a+nx)/__gcd(a+nx,b+nx)*(b+nx);
					if(nres<res){
						res=nres;
						x=nx;
					}
				}
				if(d/i>=a){
					int nx=d/i-a,nres=(a+nx)/__gcd(a+nx,b+nx)*(b+nx);
					if(nres<res){
						res=nres;
						x=nx;
					}
				}
			}
		}
		int na=a+x,nb=b+x;
		cout<<na/__gcd(na,nb)*nb<<'\n';
	}
	return 0;
}