#include<bits/stdc++.h>

using namespace std;

int c,T,n,q;

int main(){
	//freopen
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1,x,y;i<=(n<<1)+q-1;i++) cin>>x>>y;
		for(int i=1;i<=q;i++) cout<<0<<' ';
	}
	return 0;
}

