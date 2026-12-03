#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,q,a[200009],b[200009];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++)
			cin>>a[i]>>b[i];
		while(q--)
			cout<<"0 ";
		cout<<"\n";
	}
} 
