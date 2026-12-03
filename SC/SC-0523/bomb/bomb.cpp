#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5,mod=1e9+7;
int C,T,n,q,a[N],b[N];
void solve()
{
	cin>>n>>q;
	for(int i=1,x;i<=n;i++) cin>>a[i]>>b[i];
	sort(a+1,a+1+n); 
	for(int i=1,x;i<n;i++) cin>>x>>x;
	for(int i=1,x,y;i<=q;i++)
	{
		cin>>x>>y;
		cout<<a[max(n-x,0)]<<" ";
	}
	cout<<"\n";
}
int main()
{
	freopen("bomb.in","r",stdin); 
	freopen("bomb.out","w",stdout); 
	cin.tie(0)->ios::sync_with_stdio(0);
	cin>>C>>T;
	while(T--) solve();
	return 0;
}
/*
0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
*/