#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,x,y,no,qwq,tt,yy,qq,ans;
int check(int w){
	tt=x/w;
	if(x%w!=0){
		tt++;
	}
	tt*=w;
	yy=y+(tt-x);
	qq=tt*yy/__gcd(tt,yy);
	return qq;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>x>>y;
		if(x==y){
			cout<<x<<endl;
			continue;
		}
		if(x>y){
			swap(x,y);
		}
		ans=1e18;
		no=y-x;
		qwq=__gcd(x,y);
		if(no==qwq){
			cout<<x*y/__gcd(x,y)<<endl;
			continue;
		}
		for(int i=1;i*i<=no;i++){
			if(no%i==0){
				ans=min(ans,check(i));
				ans=min(ans,check(no/i));
			}
		}
		cout<<ans<<endl;
	}
	return 0;
} 
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
