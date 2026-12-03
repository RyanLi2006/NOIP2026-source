#include<bits/stdc++.h>

using namespace std;
int c,t,mod = 1e9+7;
int rd(){
	return (long long)rand()*rand()%mod;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	srand(time(0));
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>t;
	while(t--){
		cout<<rd()<<'\n';
	}
	return 0;	
}