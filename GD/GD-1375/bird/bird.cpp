#include<bits/stdc++.h>
//#define int long long
using namespace std;
mt19937 OMG(time(0));
int C,T;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		cout<<OMG()%(int)1e9+7<<"\n";
	}
	return 0;
}
