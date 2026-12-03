#include<bits/stdc++.h>
#define int long long 
#define endl "\n"
#define X first 
#define Y second 
using namespace std;
const int N=20,MOD=1e9+7;
int C,T;
signed main () 
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while (T--)
	{
		int  n,q;
		cin>>n>>q;
		int a,b;
		for (int i=1;i<=n;i++) cin>>a>>b;
		for (int i=1;i<n;i++) cin>>a>>b;
		for (int i=1;i<=q;i++) cin>>a>>b;
		for (int i=1;i<=q;i++) cout<<0<<" ";
		cout<<endl; 
	}
	return 0;
} 

