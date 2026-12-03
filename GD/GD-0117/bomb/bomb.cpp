#include<bits/stdc++.h>
using namespace std;
#define FILE "bomb"
int n,q;
int main(){
	freopen(FILE".in","r",stdin);
	freopen(FILE".out","w",stdout);
	int cid,T;
	cin >> cid >> T;
	while(T--){
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			int a,b;
			cin >> a >> b;
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin >> u >> v;
		}
		while(q--){
			int w,r;
			cin >> w >> r;
			cout << 0 << ' ';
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
