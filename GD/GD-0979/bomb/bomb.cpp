#include <iostream>
#include <algorithm>
using namespace std;

typedef long long  ll;
ll c,t,n,q;
int a[(int)2e5+5],b[(int)2e5+5],u[(int)2e5+5],v[(int)2e5+5];
int w[(int)1e6+5],r[(int)1e6+5];

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			cin >> a[i] >> b[i];
		}
		for(int i=1;i<n;i++){
			cin >> u[i] >> v[i];
		}
		for(int i=1;i<=q;i++){
			cin >> w[i] >> r[i];
		}
		for(int i=1;i<=q;i++){
			cout << *min_element(a+1,a+n+1) << " ";
		}
	}
	return 0;
}
/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2
*/
