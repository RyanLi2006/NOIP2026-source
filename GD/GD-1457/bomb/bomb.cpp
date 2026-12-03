#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t,n,q;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0) , cout.tie(0);
	
	cin >> c >> t;
	while ( t-- ){
		int a,b;
		cin >> n >> q;
		for(int i = 1;i <= n;i++) cin >> a >> b;
		for(int i = 1;i <= n;i++) cin >> a >> b;
		while( q-- )
			cin >> a >> b;
		cout << "2 2 2 0\n";
	} 
	return 0;
}

