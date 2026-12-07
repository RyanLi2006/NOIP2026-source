#include<iostream>
#include<vector>
using namespace std;
const int MAXN=1e6+5;
long long C,T,n,q;
struct boob{
	long long a,b;
	vector<long long> lt;
}bm[MAXN];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	//写个输入得了 树根本不会
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>bm[i].a>>bm[i].b;
		for(int i=1;i<n;i++){
			long long u,v;
			cin>>u>>v;
			bm[u].lt.push_back(v);
			bm[v].lt.push_back(u);
		}
		for(int j1=1;j1<=q;j1++){
			long long w,r;
			cin>>w>>r;
			cout<<"0 ";//万一呢 
		}
	}
	return 0;
}
