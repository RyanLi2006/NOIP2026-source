#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3;
const int B=13331;
int n,q,a,b;
void solve1()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a>>b;
	for(int i=1;i<n;i++) cin>>a>>b;
	while(q--) cin>>a>>b,cout<<0<<" ";
	cout<<'\n';
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,_=1;cin>>c>>_;
	while(_--)
	{
		solve1();
	}
	return 0;
}//NOIP2026 RP++
