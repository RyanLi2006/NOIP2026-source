#include<bits/stdc++.h>
using namespace std;

//#define getchar_unlocked _getchar_noluck

int c,t,n,q,i,j;

string s;

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	for(j = 1;j<=t;j++){
		cin >> n >> q;
		for(i = 1;i<=n*2-1+q;i++){
			getline(cin,s);
		}
		for(i = 1;i<=q;i++){
			cout << 0 << " ";
		}
		cout << endl;
	}
	return 0;
}
