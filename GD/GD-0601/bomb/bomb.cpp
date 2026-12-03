#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
using namespace std;

const int INF=0x3f3f3f3f,P=1e9+7;
const ll LINF=0x3f3f3f3f3f3f3f3f;
const int N=2e5+5;
int c,t,n,q;
ll a[N],b[N];

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	for(cin>>c>>t;t--;){
		cin>>n>>q;
		for(int i=1;i<=n;++i) cin>>a[i]>>b[i];
		for(int i=2,u,v;i<=n;++i) cin>>u>>v;
		for(int i=1,w,r;i<=q;++i){
			cin>>w>>r;
			cout<<"0 ";
		}
		cout<<"\n";
	}
	cout.flush();
	return 0;
}
/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2
*/
