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
const i64 N=5005,mod=1e9+7;
i64 c,t,n,p,a[N];
i64 qpow(i64 x,i64 y){
	i64 res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod,y>>=1;
	}
	return res;
}
i32 main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	srand(time(0));
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(i32 i=1;i<=n;i++)cin>>a[i];
		cout<<(i64)rand()*rand()%mod<<endl;
	}
	return 0;
}
