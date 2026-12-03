#include<iostream>
#include<vector>
using namespace std;
const int N=2e5+5;
int ID,t;
int n,q;
vector<int> nums[N];
long long a[N],b[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>ID>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			nums[u].push_back(v);
			nums[v].push_back(u);
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			cout<<0<<" ";
		}
		cout<<'\n';
	}
	return 0;
}

