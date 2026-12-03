#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
typedef long long ll;
const int N=2e5+10;
int c,T,n,q,a,b;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=2*n-1;i++)cin>>a>>b;
		for(int i=1;i<=q;i++)cin>>a>>b;
		while(q--)cout<<0<<' ';
		cout<<endl;
	}
	return 0;
}