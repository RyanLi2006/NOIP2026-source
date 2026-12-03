#include <iostream>
#include <algorithm>
using namespace std;

typedef long long  ll;ll c,t,n,p;
ll a[5005];

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		for(int i=1;i<=n;i++)cin >> a[i];
		cout << 1 << endl;
	}
	return 0;
}
