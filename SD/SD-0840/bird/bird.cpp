//bird
#include<bits/stdc++.h>
using namespace std;
#define Ios ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
#define int long long
const int mod=1e9+7;
int c,tt;
signed main(){
	Ios
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	struct timeb t;
	ftime(&t);
	srand(t.millitm+t.time*1000);
	cin>>c>>tt;
	while(tt--){
		cout<<rand()%mod<<"\n";
	} 
	return 0;
}

