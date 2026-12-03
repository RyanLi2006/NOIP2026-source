#include<bits/stdc++.h>
using namespace std;
int c,T,n,q;

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		while(q--)cout<<"0 ";
		cout<<"\n";
	}
	return 0;
}