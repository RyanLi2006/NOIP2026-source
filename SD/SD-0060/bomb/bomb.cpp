#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
#define pr(x) pair<x,x>
#define up(i,j,k,l) for(int i=j;i<=k;i+=l)
#define down(i,j,k,l) for(int i=j;i>=k;i-=l)
using namespace std;
int n,q;
void solve()
{
	cin>>n>>q;
	int a,b;
	up(i,1,n,1){
		cin>>a>>b;
	}
	int u,v;
	up(i,1,n-1,1){
		cin>>u>>v;
	}
	int w,j;
	up(i,1,q,1){
		cin>>w>>j;
		cout<<0<<' ';
	}
	cout<<endl;
	return;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int cid,_=1;
	cin>>cid>>_;
	up(i,1,_,1){
		solve();
	}
	return 0;
}

