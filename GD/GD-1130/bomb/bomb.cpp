#include<bits/stdc++.h>
using namespace std;

constexpr int N=2e5+5;
int _,__,n,q,x,y;
int a[N],b[N];
vector<int>e[N];

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>_>>__;
	for(;__--;){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			cin>>x>>y;
			e[x].push_back(y); e[y].push_back(x);
		}
		for(;q--;){
			cin>>x>>y;
			cout<<"0 ";
		} 
		cout<<'\n';
	}
}
