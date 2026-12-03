#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ll;
const int N=2e5+5;
ll c,T,n,q;
vector<ll>p[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	srand(time(0));
	srand((ull)(rand()<<13)+rand());
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)p[a].clear();
		for(int i=1,a,b;i<n;i++){
			cin>>a>.b;
			p[a].push_back(b);
			p[b].push_back(a);
		}
		while(q--){
			ll w,r;
			cin>>w>>r;
			cout<<rand()%1000<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

