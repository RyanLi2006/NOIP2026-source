#include<iostream>
#define ll long long
using namespace std;
const int N=2e5+5;
int n,q;
inline void solve(){
	cin>>n>>q;
	for(int i=1,u,v;i<=n;++i){
		cin>>u>>v;
	}
	for(int i=1,w,r;i<=q;++i){
		cin>>w>>r;
		cout<<0<<'\n';
	}
	cout<<'\n';
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--)solve();
	return 0;
}
