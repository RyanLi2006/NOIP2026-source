#include<bits/stdc++.h>
using namespace std;
long long n,c,ans,p,t,MOD=1e9+7;
int  main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		if(c<=3){
			cout<<c*(t+1)*p%(MOD);
		}
	}
	return 0;
} 
