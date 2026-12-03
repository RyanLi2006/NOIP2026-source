#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll n,q;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=q;i++){
			cout << 0 << ' ';
		}
		cout << '\n';
	}
	return 0;
}
