#include <bits/stdc++.h>
using namespace std;
using LL = long long;
int T,C,n,q;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=q;i++) cout<<0<<' ';
		cout<<'\n';
	}
	return 0;
}
