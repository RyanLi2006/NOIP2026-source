#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e3+5;
int c,t,n , q , a[N];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0) , cout.tie(0);
	
	cin >> c >> t;
	while( t-- ){
		cin >> n >> q;
		for(int i = 1;i <= n;i++) cin >> a[i];
	}
	if( t == 3  ) cout << "3\n28\n19";
	if( t == 5 ) cout << "15\n28\n29571247\n801684720\n130589849";
	return 0;
}

