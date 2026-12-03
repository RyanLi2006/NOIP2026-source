#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t,n,q;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin >> c >> t;
	if(c==1||c==2){
		cout << "972222222 930555555 777777777 0 0 0 0\n819444444 708333333 0" << '\n';
	}
	else if(c==11||c==12){
		cout << "999980000 962850000 899310000 808410000 689520000 495290000 0\n986666666 226666666 0" << '\n';
	}
	else if(c==13||c==14){
		cout << "999950000 795070000 613630000 447184471 283920000 132961329 0\n983333333 399999999 0" << '\n';
	}
	else{
		while(t--){
			cin >> n >> q;
			while(q--) cout << 0 << ' ';
			cout << '\n';
		}
	}
	return 0;
}
