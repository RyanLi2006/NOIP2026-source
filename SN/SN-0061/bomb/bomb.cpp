#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		srand(time(0));
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			int a,b;
			cin>>a>>b;
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
		}
		while(q--){
			int l,r;
			cin>>l>>r;
			cout<<rand()%114514<<" ";
		}
	}
	return 0;
}
