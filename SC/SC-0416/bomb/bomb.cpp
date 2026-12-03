#include<bits/stdc++.h>
using namespace std;
typedef long long lint;

const int N=2e5+7;
const lint inf=1e18;

int n,q;
lint a[N],b[N];

void sol(){
	int u,v; cin>>n>>q;
	lint mi=inf;
	
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i],mi=min(mi,b[i]);
	for(int i=1;i<n;i++) cin>>u>>v;
	
	while(q--){
		cout<<mi<<" ";
	}cout<<"\n";
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	
	int t,idt; cin>>idt>>t;
	while(t--) sol();
	
	
	return 0;
}