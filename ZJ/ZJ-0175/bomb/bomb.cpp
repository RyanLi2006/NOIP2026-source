#include<bits/stdc++.h>
#define mkp make_pair
#define pii pair<int,int>
#define pb push_back
#define endl '\n'
typedef long long ll;
const int N = 1e5;
using namespace std;
void solve(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=q;i++)cout<<rand()<<' ';
	cout<<endl;
	for(int i=1,a,b;i<=n;i++)cin>>a>>b;
	for(int i=1,u,v;i<=n;i++)cin>>u>>v;
	for(int i=1,w,j;i<=q;i++)cin>>w>>j;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
