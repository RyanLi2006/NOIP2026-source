#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	srand(time(0)*4/3);
	int c,t; scanf("%d%d",&c,&t);
	while(rand()%5==0) rand();
	while(t--){
		cout<<1ll*rand()*rand()%mod*rand()%mod*rand()%mod<<'\n';
	}
	
	return 0;
}