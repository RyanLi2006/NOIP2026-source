#include<bits/stdc++.h> 
using namespace std;
#define ll long long
#define endl '\n'
#define int ll
#define inf 1e18
const int B=3e4;
int a,b;
void solve(){
	cin>>a>>b;
	if(a<b)swap(a,b);
	if(b==1){
		cout<<a<<endl;
		return ;
	}
	if(a-b<=1e5){
		int ans=inf;
		for(int x=0;x<=a-b;x++){
			int res=(a+x)/__gcd(a+x,b+x)*(b+x);
			ans=min(ans,res);
		}
		cout<<ans<<endl;
		return ;
	}
	int ans=inf;
	for(int x=0;x<=1e5;x++){
		int res=(a+x)/__gcd(a+x,b+x)*(b+x);
		ans=min(ans,res);
	}
	for(int x=(a-b)/2-5e4;x<=(a-b)/2+5e4;x++){
		int res=(a+x)/__gcd(a+x,b+x)*(b+x);
		ans=min(ans,res);
	}
	for(int x=(a-b)-1e5;x<=a-b;x++){
		int res=(a+x)/__gcd(a+x,b+x)*(b+x);
		ans=min(ans,res);
	}
	cout<<ans<<endl;
	return ;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}
/*
a,b x
min:(a+x)*(b+x)/gcd(a+x,b+x)

a>b
ans_max:lcm(a,b)
(a+x)/(b+x)<a/b (x>0)
lcm: (a+x)*(b+x)/gcd
    =(a*b+a*x+b*x+x*x)/gcd
*/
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
/*
0 4
1 1
1000 1
4 13
999 1000
*/
/*
luogu userid:1087662
qoj&uoj username:1087662
florr username:1087662why
8:25 666,the clock is wrong,slow than common 7min?!
8:30 start.I can see the problems and "8:23" on my computer.?
8:47 too big red-cow smell,who is drinking?
8:55 T1 is not one-eye to me...sqrt-tech?
9:02 try to pull-lion,didn't find sth useful.
9:09 0<=x<=abs(a-b)?
9:12 write a hug-power,it can get 75 pts!
9:24 seem like:take a>b,ans= a{b=1} or n*abs(a-b){otherwise}?
10:50 I'm back.
10:59 I suddenly have a strange idea!But it is (18-),so I can't describe it by code.
11:17 write a strange hug-power,it can get (idk)pts.
11:19 Ctrl+W is a fast key to lian2xiang3zhi4neng2yun2jiao4shi4,so I can't close any pages.?
11:21 I'm a wan3qi1zhi4ren2!I can use the middle key.
*/ 
