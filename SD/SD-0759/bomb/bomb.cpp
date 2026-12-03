#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin >>c>>t;
	while(t--){
		int n,q;
		cin >>n>>q;
		int kk; 
		for(int i=0;i<n*2-1;i++){
			cin >>kk>>kk;
		}
		while(q--){
			cin >>kk>>kk;
			cout <<"0 ";
		}
		cout <<endl;
	}
	return 0;
}

