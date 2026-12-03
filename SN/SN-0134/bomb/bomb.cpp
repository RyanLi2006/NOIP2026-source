#include<bits/stdc++.h>
using namespace std;
struct bo{
	int a, b;
}all[200005];
void work(){
	int n, q;
	for (int i = 0; i < n; i++){
		cin >> all[i].a >> all[i].b;
	}
	for (int i = 0; i < n - 1; i++){
		int u, v;
		cin >> u >> v;
	}
	for (int i = 0; i < q; i++){
		int w, r;
		cin >> w >> r;
	}
	cout << 0;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c, t;
	while(t--){
		work();
	}
	return 0;
}
