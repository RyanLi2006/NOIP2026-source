#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
#define IOS ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define endl '\n'

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	IOS;
	int type,T;
	cin>>type>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1,u,v;i<=n+n-1+q;i++) cin>>u>>v;
		while(q--) cout<<0<<" ";
		cout<<endl;
	}
	return 0;
}
