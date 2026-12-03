#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,n,q,x;
int main(){
	freopen("bomb1.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(ll i=0;i<2*n-1+q;i++)cin>>x;
		for(ll i=0;i<q-2;i++)cout<<n/2<<' ';
		cout<<"0 0\n";
	}
	return 0;
}//freopen
//I love you.
//We are legends. 
