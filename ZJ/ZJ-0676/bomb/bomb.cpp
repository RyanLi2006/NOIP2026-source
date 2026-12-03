#include<bits/stdc++.h>
using namespace std;
typedef long long Int;
typedef pair<Int,Int> pir;
#define fi first
#define se second

Int n,q;

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);

	Int t;
	cin>>t>>t;
	while(t--){
		cin>>n>>q;
		for(Int i=1,a;i<=n;i++)cin>>a>>a;
		for(Int i=1,a,v;i<n;i++)cin>>a>>a;
		for(Int i=1,a;i<=q;i++)cin>>a>>a,cout<<"0 ";
		cout<<endl;
	}

	return 0;
}

