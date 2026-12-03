#include<iostream>
#include<algorithm>
#define LL long long
#define F(i,k,n) for(int i=(k);i<=(n);++i)
#define RF(i,k,n) for(int i=(k);i>=(n);--i)
using namespace std;
LL a,b;
LL wrk(LL g){
	//qiu a,b zui xiao zhi
	LL aa=(a+g-1)/g*g;
	LL bb=(b+g-1)/g*g;
	return aa*bb/g;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int ccc,_;
	cin>>ccc>>_;
	while(_--){
		cin>>a>>b;
		if(a==b){//* te pan
			cout<<a<<'\n';
			continue;
		}
		LL mns=abs(a-b);//zuo cha
		LL ans=4e18;
		for(LL i=1;i*i<=mns;++i){
			if(mns%i==0){
				ans=min(ans,wrk(i));
				ans=min(ans,wrk(mns/i));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
9:10 xiewan 
9:20 dui wan 
0 4
3 8
8 3
4 11
63 1000000000

*/