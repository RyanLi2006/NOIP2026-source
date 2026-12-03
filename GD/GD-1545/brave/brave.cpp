#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int n,q,a[N],x[N];
int dfs(int b,int pos,int r,int d,int nl,int nr){
	if(r<0 || pos<1 || pos>n) return b;
	if(b<a[nl] && b<a[nr]) return b;
	if(a[pos]<=b){
		b+=a[pos];
		if(d==1) nr++;
		else nl--;
	}
	else d=1-d;
	if(d==1) return dfs(b,nr,r-(x[nr]-x[pos]),d,nl,nr);
	else return dfs(b,nl,r-(x[pos]-x[nl]),d,nl,nr);
}
void work(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	int b,y,r;
	while(q--){
		cin>>b>>y>>r;
		int num=lower_bound(x+1,x+n+1,y)-x;
		cout<<dfs(b,num,r-(x[num]-y),1,num-1,num)<<' ';
	}
	cout<<endl;
}
signed main(){
	std::ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) work();
	return 0; 
}
