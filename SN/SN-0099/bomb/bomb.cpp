#include<bits/stdc++.h>
using namespace std;
const int maxn=5e5+5;
int c,T,n,q,x,y,w,r,a[maxn],b[maxn];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;int mn=2e9;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i],mn=min(mn,a[i]);
		for(int i=1;i<=n-1;i++) cin>>x>>y;
		for(int i=1;i<=q;i++) cin>>w>>r,cout<<((w+r>n)?0:mn)<<" ";
		cout<<endl;
	}
	return 0;
}
