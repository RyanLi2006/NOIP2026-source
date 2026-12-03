#include<iostream>
#include<vector>
#include<algorithm>
#define LL long long
#define F(i,k,n) for(int i=(k);i<=(n);++i)
#define RF(i,k,n) for(int i=(k);i>=(n);--i)
using namespace std;
int a[25];
int b[25];
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int ccc,_;
	cin>>ccc>>_;
	while(_--){
		int n,q;
		cin>>n>>q;
		F(i,1,n){
			cin>>a[i]>>b[i];
		}
		sort(a+1,a+n+1);
		F(i,2,n){
			int u,v;
			cin>>u>>v;
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			int k=n-(w+(r>>1));
			if(k<0)
				k=0;
			cout<<a[k]<<' ';
		}
	}
	return 0;
}
/*
0 1
7 2
1 100
2 100
3 100
4 1
100 100
0 100
1 0
1 2
1 3
1 4
1 5
1 6
1 7
0 0
4 2

*/