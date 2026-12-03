#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,u,v;
long long ans[600005],wn[600005],rn[600005],w,r;
struct bomb{
	int a,b;
}x[600005];
vector <int>p[60005];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	for(int o=1;o<=t;o++){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>x[i].b >>x[i].a;
		}
		for(int i=1;i<n;i++){
			cin>>u>>v;
			p[u].push_back(v);
			p[v].push_back(u);
		}
		for(int i=1;i<=q;i++){
			cin>>wn[i]>>rn[i];
		}
		for(int e=1;e<=q;e++){
			w=wn[e],r=rn[e];
		}
		
		for(int i=1;i<=q;i++){
			cout<<ans[i]<<" ";
		}
		cout<<endl;
		
		
	}
	return 0;
} 
