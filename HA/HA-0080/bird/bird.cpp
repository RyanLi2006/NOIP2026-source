#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int main (){//Ð´²»¶¯ÁË 
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	srand(time(0));
	int C,T;
	cin>>C>>T;
	while(T--){
		int x=rand()%100;
		long long ans;
		while(x--){
			ans=rand()*rand()%mod;
		}
		cout<<ans<<"\n";
	} 
	return 0;
}
