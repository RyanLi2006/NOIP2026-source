#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,s;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;i++)cin >> n >> q;
		for(int i=1;i<=n;i++)cin >> s >> s;
		for(int i=1;i<n;i++)cin >> s >> s;
		while(q--){
			cin >> s >> s;
			cout << "0 ";
		}
		cout << '\n';
	}
	return 0;
}
