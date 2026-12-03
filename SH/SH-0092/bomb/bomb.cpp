#include<iostream>
#include<cstdio>
using namespace std;
int a[100005], b[100005];
int main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c,t;
	cin >> c >> t;
	while(t--){
		int n, m;
		cin>> n >> q;
		for(int i = 1; i <= n; i++){
			cin >> a[i] >> b[i];
		}
		for(int i = 1; i <= q; i++)cout << a[i] << " ";
		cout << endl;
	}
	return 0;
}
