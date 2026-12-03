#include<bits/stdc++.h>
using namespace std;

int n,p;
void work(){
	cin>>n>>p;
	for(int i=1,a;i<=n;++i) cin>>a;
	cout<<rand()<<'\n';
}

int c,t;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--) work();
	
	return 0;
}
