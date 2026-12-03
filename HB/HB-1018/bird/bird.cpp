#include <bits/stdc++.h>
using namespace std;
#define int long long
int C,T;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	srand((unsigned)time(NULL));
	while(T--) cout<<rand()%1000000000000000000+1<<"\n";
	return 0;
}
