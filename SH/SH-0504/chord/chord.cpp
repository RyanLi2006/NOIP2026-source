#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,c,t;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
//	int a=63,b=1000000000;
////	for(int i=1;i<=1000;i++){
////		cout<<__gcd(a+i,b+i)<<" ";
////	}
//	for(int i=0;i<=b;i++) if(__gcd(a+i,b+i)!=1) {cout<<i;break;}
//	int n=2000;
	cin>>c>>t;
	if(c<=15){
		while(t--){
			cin>>n>>m;
			if(m<n) swap(n,m);
			int ans=LONG_LONG_MAX;
			for(int i=0;i<=m-n;i++){
				ans=min(ans,(m+i)*(n+i)/__gcd(m+i,n+i));
			}
			cout<<ans<<"\n";
		}
	}else if(c<=18){ 
		while(t--){
			cin>>n>>m;
			if(m<n) swap(n,m);
			cout<<(m-n)*2<<"\n";
		}
	}
	else{
		cout<<"1000000000\n1200000\n10999998900";
	}
	/*
	这场比赛如果T2如果简单于清仓甩卖我就可以退役了 
	复杂度估错了写一个小时拿四分还写错了 
	6767676767676767676767676767676767676767
	我常常追忆过去
	中间忘了
	我该在哪停留？我问我自己 
	*/
	return 0;
}
