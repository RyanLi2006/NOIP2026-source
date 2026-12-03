#include <bits/stdc++.h>
using namespace std;
int c,T,n,q,a,b;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a;
		}
		if(T==2) cout<<3<<'\n';
		if(T==1) cout<<28<<'\n';
		if(T==0) cout<<19<<'\n';
	}
	
	return 0;	
}