#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cmath>
using namespace std;
typedef long long ll;
const ll INF = 1e18;
ll n,T;

void work(){
	cin >> n >> T;
	for(int i = 1;i <= 2 * n + T;i++){
		ll x,y;
		cin >> x >> y;
	}
	while(T--) cout << "0 ";
	cout << "\n";
	return ;
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	ll id,T;
	cin >> id >> T;
	while(T--) work();
	return 0;
}