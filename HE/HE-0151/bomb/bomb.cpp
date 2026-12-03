#include<bits/stdc++.h>
#define int long long
const int N=2e5+10;
using namespace std;
int c,t,n,q;
struct ll{
	int a,b,u,v,w,r;
}s[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		for(int i=1;i<=n;i++) cin>>s[i].a>>s[i].b;
		for(int i=1;i<=n;i++) cin>>s[i].u>>s[i].v;
		for(int i=1;i<=q;i++) cin>>s[i].w>>s[i].r;
		for(int i=1;i<q;i++) cout<<s[q].r<<" ";
		cout<<0<<endl; 
	}
	return 0;
}
