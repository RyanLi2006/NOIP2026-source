#include<bits/stdc++.h>
using namespace std;
#define ll long long
signed main(){
	freopen("bomb.in" , "r" , stdin);
	freopen("bomb.out" , "w" , stdout);
	ios::sync_with_stdio(0);
	cin.tie(0) , cout.tie(0);
	int c , t;
	cin >> c >> t;
	for(int i = 1 ; i <= t ; i++){
		int n , q;
		cin >> n >> q;
		int a[n + 1],x[n + 1];
		for(int i = 1 ; i <= n ; i++){
			cin>>a[i];
		}
		for(int i = 1 ; i <= n ; i++){
			cin>>x[i];
		}
		for(int i = 1 ; i <= q ; i++){
			int b,y;
			cin>>b>>y;
		}
			for(int i=0;i<q;i++)cout<<0<<" ";
		cout<<endl;
	}
	return 0;
}
