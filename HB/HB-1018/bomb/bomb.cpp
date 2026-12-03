#include <bits/stdc++.h>
using namespace std;
#define int long long
int C,T,n,q;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>C>>T;
	srand((unsigned)time(NULL));
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=q;++i) cout<<rand()%1000000000000+1<<" ";
		cout<<"\n";
	}
	return 0;
}
