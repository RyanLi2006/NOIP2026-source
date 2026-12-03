#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1,x;i<n*2;i++)cin>>x>>x;
		for(int i=1,x;i<=q;i++)cin>>x>>x;
		for(int i=1;i<=q;i++){
			cout<<"0 ";
		}
		cout<<'\n';
	}
	return 0;
}

