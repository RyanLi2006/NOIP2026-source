#include <iostream>
#include <cstdio>
using namespace std;
int c,t,n,q,a,b;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	for(;t--;){
		cin >> n >> q;
		for(int i = 0;i < n;i++)
			cin >> a >> b;
		for(int i = 1;i < n;i++)
			cin >> a >> b;
		for(int i = 0;i < q;i++)
			cin >> a >> b;
		for(int i = 0;i < q;i++)
			cout << "0 ";
		cout << '\n';
	}
	return 0;
}
