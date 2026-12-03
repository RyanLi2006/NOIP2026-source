#include<bits/stdc++.h>
using namespace std;
struct op{
	long long a,b;
};
long long c,t;
long long n,q,u,v,w,r;
vector<op> jl[200009];
op ujk[200009];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			cin >> ujk[i].a >> ujk[i].b;
		}
		for(int i=1;i<n;i++){
			cin >> u >> v;
			jl[u].push_back(ujk[v]);
			jl[v].push_back(ujk[u]);
		}
		for(int i=1;i<=q;i++){
			cin >> w >> r;
			cout<<(w+r)/2<<endl;
		}
	}
	return 0;
}
