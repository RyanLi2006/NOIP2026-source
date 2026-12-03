#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
vector<int> g[N];
long long a[N],b[N];
long long w[N],r[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int sub_id,T;
	cin>>sub_id>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<=n-1;i++){
			int x,y;
			cin>>x>>y;
			g[x].push_back(y);
			g[y].push_back(x);
		}
		for(int i=1;i<=q;i++){
			cin>>w[i]>>r[i];
		}
		cout<<'\n';
	}
	return 0;
}
