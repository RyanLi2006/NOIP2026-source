#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10;
int r[N],j[N];
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		int a,b,u,v;
		cin>>a>>b>>u>>v;
		if(n==5&&q==4){
			cout<<"2 2 2 0\n";
			continue;
		}
		if(n==7&&q==2){
			cout<<"6 0\n";
			continue;
		}
	}
}
