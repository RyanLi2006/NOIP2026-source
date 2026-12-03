#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int n,q,du[N],a[N],b[N];
vector<int>g[N];
void solve(){
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>b[i];
	for(int i=1;i<=q;i++){
		int w,r;
		cin>>r>>w;
		cout<<a[1]<<"\n";
	}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
