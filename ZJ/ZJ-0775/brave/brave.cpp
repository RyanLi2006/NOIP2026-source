#include<iostream>
#include<algorithm>
#define LL long long
#define F(i,k,n) for(int i=(k);i<=(n);++i)
#define RF(i,k,n) for(int i=(k);i>=(n);--i)
using namespace std;
int _;
int a[500005];
int x[500005];
void solve1(void){
	while(_--){
		int n,q;
		cin>>n>>q;
		F(i,1,n){
			cin>>a[i];
		}
		F(i,1,n){
			cin>>x[i];
		}
		while(q--){
			LL b,t;
			int y;
			cin>>b>>y>>t;
			int nw=lower_bound(x+1,x+n+1,y)-x;
			int l=nw-1,r=nw;
			if(nw>n||t<x[nw]-y){
				cout<<b<<' ';
				continue;
			}
			bool wl=1;
			t-=x[nw]-y;
			if(b>=a[nw]){
				b+=a[nw];
				++r;
			}else{
				wl=0;
			}
			while(t>0){
				//cout<<'\n'<<l<<' '<<nw<<' '<<r<<' '<<t<<' '<<b<<'\n'<<'\n';
				if(a[r]>b&&a[l]>b){
					cout<<b<<' ';
					break;
				}
				if(wl){//->
					if(r==n+1){
						cout<<b<<' ';
						break;
					}
					if(x[r]-x[nw]>t){
						cout<<b<<' ';
						break;
					}
					t-=x[r]-x[nw];
					nw=r;
					if(b>=a[r]){
						b+=a[r];
						++r;
					}else{
						wl=0;
					}
				}else{//<-
					if(l==0){
						cout<<b<<' ';
						break;
					}
					if(x[nw]-x[l]>t){
						cout<<b<<' ';
						break;
					}
					t-=x[nw]-x[l];
					nw=l;
					if(b>=a[l]){
						b+=a[l];
						--l;
					}else{
						wl=1;
					}
				}
				//cout<<"\nE\n";
			}
			if(t==0){
				cout<<b<<' ';
			}
		}
		cout<<'\n';
	}
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int ccc;
	cin>>ccc>>_;
	solve1();
	return 0;
}
/*
10:38 tiaowan guo yangli bu hui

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