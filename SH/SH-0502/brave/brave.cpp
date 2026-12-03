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
const i32 N=5e5+10;
i64 n,q,a[N],x[N],sum[N],c;
i64 dfs(i64 b,i64 L,i64 R,i64 y,i64 r,i64 d){
	if(a[L]>b&&a[R]>b)return b;
	i64 id;
	if(d==-1)id=L;
	else id=R;
	if(id==0||id==n+1)return b;
	if(r<abs(x[id]-y))return b;
	r-=abs(x[id]-y),y=x[id];
	if(b>=a[id]){
		if(d==-1)return dfs(b+a[id],L-1,R,y,r,d);
		return dfs(b+a[id],L,R+1,y,r,d);
	}
	return dfs(b,L,R,y,r,-d);
}
i32 main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	i64 t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		a[0]=1e18,a[n+1]=1e18;
		for(i32 i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(i32 i=1;i<=n;i++)cin>>x[i];
		if(15<=c&&c<=17){
			for(i32 i=1;i<=n;i++)a[i]-=sum[i-1];
			for(i32 i=2;i<=n;i++)a[i]=max(a[i],a[i-1]);
		}
		while(q--){
			i64 b,y,r;cin>>b>>y>>r;
			if(1<=c&&c<=9){
				i32 id=lower_bound(x+1,x+1+n,y)-x;
				cout<<dfs(b,id-1,id,y,r,1)<<" ";
			}else if(15<=c&&c<=17){
				i32 id=upper_bound(a+1,a+1+n,b)-a-1;
				i32 nid=upper_bound(x+1,x+1+n,y+r)-x-1;
				id=min(id,nid);
				cout<<b+sum[id]<<" ";
			}else{
				i32 id=lower_bound(x+1,x+1+n,y)-x;
				cout<<dfs(b,id-1,id,y,r,1)<<" ";
			}
		}
		cout<<endl;
	}
	return 0;
}
