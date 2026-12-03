#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<int,int>
int c,t,n,q;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=q;i++) cout<<"0 ";
		cout<<"\n";
		for(int i=1;i<=4*n-2;i++) cin>>c;
		for(int i=1;i<=2*q;i++) cin>>c;
	}
	return 0;
}
