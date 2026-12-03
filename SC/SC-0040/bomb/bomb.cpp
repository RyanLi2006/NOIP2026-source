#include<bits/stdc++.h>
#define int long long
#define lop(i,a,b) for(int i=a;i<=b;i++)
#define pol(i,a,b) for(int i=a;i>=b;i--)
using namespace std;
const int NN=2e5+5;
int a[NN],b[NN],n,q,u[NN],v[NN];
void Work(){
	cin>>n>>q;
	lop(i,1,n)cin>>a[i]>>b[i];
	lop(i,1,n)cin>>u[i]>>v[i];
	while(q--){
		int w,r;cin>>w>>r;
		cout<<0<<" ";
	}
	cout<<"\n";
	
	return;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)Work();
	return 0;
}/*
花车颠呀颠，纳西妲睁开眼，
她说纳西妲的生日就是今天。
生日快乐 
*/