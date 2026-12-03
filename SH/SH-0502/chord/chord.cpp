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
i64 a,b,x,ans;
i64 gcd(i64 u,i64 v){
	if(v==0)return u;
	return gcd(v,u%v);
}
i32 main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	i64 c,t;cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		x=b-a,ans=1e18;
		for(i64 i=1;i*i<=x;i++){
			if(x%i)continue;
			i64 na=a,nb=b;
			if(na%i)na+=i-na%i,nb+=i-nb%i;
			ans=min(ans,na*nb/gcd(na,nb));
			i64 ni=x/i;
			if(ni==i)continue;
			na=a,nb=b;
			if(na%ni)na+=ni-na%ni,nb+=ni-nb%ni;
			ans=min(ans,na*nb/gcd(na,nb));
		}
		if(x==0)ans=a;
		cout<<ans<<endl;
	}
	return 0;
}
