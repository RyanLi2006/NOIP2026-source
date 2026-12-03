#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=85,mod=1e9+7;
int t,c;
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	srand(time(0));
	cin>>t>>t;
	while(t--)
		cout<<rand()%mod<<"\n";
	return 0;
}
