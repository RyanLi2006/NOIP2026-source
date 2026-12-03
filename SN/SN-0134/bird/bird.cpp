#include<bits/stdc++.h>
using namespace std;
int pow(int x, int y){
	while(y--){
		x *= x;
	}
	return x;
}
void work(){
	int n, p;
	int a[5005];
	cin >> n >> p;
	for (int i = 0; i < n; i++){
		cin >> a[i];
	}
	cout << pow(p, n);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		work();
	}
	return 0;
}
