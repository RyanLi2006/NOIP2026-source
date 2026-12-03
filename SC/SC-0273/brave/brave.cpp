#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N = 5e5+5;
int c,T,n,q,a[N],x[N],pre[N],b,y,r,ck[N];
void solveC(){
	cin>>n>>q;
//	cerr<<"H\n";
	for(int i = 1;i<=n;i++){
		cin>>a[i];
		pre[i] = pre[i-1] + a[i];
		ck[i] = a[i] - pre[i-1];
	}
	for(int i = 1;i<=n;i++){
		cin>>x[i];
	}
	while(q--){
		cin>>b>>y>>r;
		int min_time = upper_bound(x+1,x+1+n,r+y) - (x+1);
		int fin = min(min_time,1LL*(upper_bound(ck+1,ck+1+n,b) - (ck+1)));
//		cerr<<upper_bound(ck+1,ck+1+n,b) - (ck+1)<<'\n';
		cout<<b+pre[fin]<<'\n';
	}
	cout<<'\n';
	
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>T;
	while(T--){
//		if(c>=15&&c<=17) solveC();
		solveC();
	}
	
	return 0;	
}
/*
0 1
5 1
2 2 8 5 6
2 3 4 5 6
3 1 1

output
7



62 -900000001 1 <-- this
*/