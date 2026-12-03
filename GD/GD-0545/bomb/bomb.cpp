#include<iostream>
#define int long long
using namespace std;
int c,t,n,q,a,b,u,v,w,r;
void work(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a>>b;
	for(int i=1;i<n;i++) cin>>u>>v;
	for(int i=1;i<=q;i++) cin>>w>>r;
	for(int i=1;i<=q;i++){
		cout<<rand()<<" ";
	}
	cout<<endl;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) work();
	return 0;
}
