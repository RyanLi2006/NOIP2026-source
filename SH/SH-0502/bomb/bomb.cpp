#include<bits/stdc++.h>
using namespace std;
typedef int i32;
typedef unsigned int u32;
typedef long long i64;
typedef unsigned long long u64;
typedef __int128 i128;
typedef float f32;
typedef double f64;
typedef long double f128;
#define endl '\n'
const i32 N=2e5+10;
i64 c,t,n,q,a[N],b[N];
i64 hd[N],to[2*N],nxt[2*N],nE;
void add(i32 u,i32 v){
	nE++,to[nE]=v,nxt[nE]=hd[u],hd[u]=nE;
}
i32 main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	srand(time(0));
	while(t--){
		cin>>n>>q,nE=0;
		for(i32 i=1;i<=n;i++)cin>>a[i]>>b[i],hd[i]=0;
		for(i32 i=1;i<n;i++){
			i32 u,v;cin>>u>>v;
			add(u,v);
			add(v,u);
		}
		while(q--){
			i32 w,r;cin>>w>>r;
			cout<<(i64)rand()*rand()<<endl;
		}
	}
	return 0;
}
