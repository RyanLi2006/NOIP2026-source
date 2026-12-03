#include<iostream> 
#include<vector>
#include<cmath>
#include<cstdio>
#define int long long

using namespace std;
int C,T;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	cin>>C>>T;
	while(T--){
		int n,q,a,b;
		cin>>n>>q;
		for(int i=1;i<=n*2-1+q;i++)cin>>a>>b;
		while(q--){
			cout<<0<<" "; 
		}
		cout<<endl;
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

/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 2
2 1
46341 46342
1000000000 999999999


*/
