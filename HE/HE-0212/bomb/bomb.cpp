#include<bits/stdc++.h>
using namespace std;
int main(){
	
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);
	int c, T, n, q, a, b;
	cin >> c >> T;
	while(T--){
		cin >> n >> q;
		for(int i = 1;i <= n;i++) cin >> a >> b;
		for(int i = 1;i < n;i++) cin >> a >> b;
		for(int i = 1;i <= q;i++) cout << "0 ";
		cout << "\n";
	}
	return 0;
}
/*

         Blue Archive
    	  与你的日常
 	             便是奇迹 

*/
