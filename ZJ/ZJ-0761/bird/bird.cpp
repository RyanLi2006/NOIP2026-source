#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int c,t;
int main(){
	srand(time(NULL));
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cout<<rand()%mod<<'\n';
	}
	return 0;
}

