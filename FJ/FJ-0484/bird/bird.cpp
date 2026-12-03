#include<bits/stdc++.h>
using namespace std;
int n,cid,T,k;
vector<int> a;
set<vector<int> > sj;
void dfs(int x){
	if(x==n){
		sj.insert(a);
		return ;
	}
	dfs(x+1);
	for(int i=0;i<=x;i++){
		for(int j=x;j<n;j++){
			vector<int> v;
			v=a;
			for(int k=i;k<=j;k++)a[i]=x,dfs(x+1);
			a=v;
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>cid>>T;
	while(T--){
		cin>>n>>k;
		a.clear();
		sj.clear();
		for(int i=1;i<=n;i++){
			int x;
			cin>>x;
			a.push_back(x);
		}
		dfs(0);
		cout<<sj.size()<<"\n";
	}
	return 0;
}
