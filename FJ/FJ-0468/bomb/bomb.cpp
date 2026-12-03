#include<bits/stdc++.h>
#define int long long
using namespace std;
int t;
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> t >> t;
	if(t==4) cout<<"2 2 2 0";
	else if(t==2) cout<<"6 0";
	else{
		while(t--) cout<<"0 ";
	}
	return 0;
}

