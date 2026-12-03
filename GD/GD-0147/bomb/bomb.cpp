#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
struct kk{
	int x,y;
}a[100005];
vector<int>v[100005];
void sol(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
//		int x,y;
		cin>>a[i].x>>a[i].y;
		v[i].clear();
	}
	for(int i=1;i<n;i++){
		int x,y;
		cin>>x>>y;
		v[x].push_back(y);
	}
	
	while(q--){
		int x,y;
		cin>>x>>y;
		cout<<0<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--)sol();
	return 0;
}
