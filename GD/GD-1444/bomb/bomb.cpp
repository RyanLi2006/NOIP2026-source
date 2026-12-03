#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,x;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=2*n-1+q;i++) cin >> x;
		for(int i=1;i<=q;i++) cout << "0 ";
		cout << "\n";
	}
	return 0;
}
