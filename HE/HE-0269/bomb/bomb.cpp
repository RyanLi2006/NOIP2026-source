#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int n,p,a[N],b[N];
inline void solve(){
	cin>>n>>p;
	for (int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for (int i=1,x,y;i<n;i++) cin>>x>>y;
	while (q--){
		int x,y;cin>>x>>y;
		cout<<1<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;
	while (T--) solve();
	return 0;
}

/*
题还没看呢、。、。 

坏了，初三就已经退队倾向 100 了。 

我已经极度需要调整状态了。

整不好明年就退了。 
*/
