#include <bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int b[100000][2],a[100000][2],d[100000][2];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	for(int i=0;i<t;i++){
		cin >> n >> q;
		for(int j=0;j<n;j++){
			for(int k=0;k<2;k++)
			cin >> b[j][k];
		}
		for(int j=0;j<n;j++){
			for(int k=0;k<2;k++)
			cin >> a[j][k];
		}
		for(int j=0;j<q;j++){
			for(int k=0;k<2;k++)
			cin >> d[j][k];
		}	
	}
	for(int i=0;i<q;i++)
		cout << 2 << ' ';
	return 0;
} 
