// SN-0206 谢浩棋X 西安市铁一中学 
#include<bits/stdc++.h>
//28-11-26 08:41
using namespace std;
const long long inf=1e18+3;
int c,TTT;

long long a,b,d,ans,bao;

long long gcd(long long a,long long b) {return (b==0)?a:gcd(b,a%b);}

inline long long lcm(long long a,long long b)
{
	return a/gcd(a,b)*b;
}

inline long long get(int x)
{
	if(x<a) return inf;
	return lcm(x,b+(x-a));
}

inline void solve()
{
	cin>>a>>b;
	if(a==b) return cout<<a*b<<endl,void();
	
	if(a>b) swap(a,b);
	d=b-a;
	ans=lcm(a,b);

//	bao=ans;
//
//	long long t;
//	for(int x=1;x<=d;x++) 
//	{
//		long long now=lcm(a+x,b+x);
//		
////		bao=min(bao,lcm(a+x,b+x));	
//		if(now<bao) bao=now,t=x;
//	}
//	cout<<t<<" "<<bao<<endl;
//	
//	cout<<"end"<<endl;

	ans=lcm(a,b);
	for(long long x=1;x*x<=d;x++) if(d%x==0)
	{
		long long y=d/x;
//		cout<<x<<" "<<get(x)<<endl;
		ans=min(ans,get(x));
		if(x==y) continue;
//		cout<<y<<" "<<get(y)<<endl;
		ans=min(ans,get(y));
	}
	for(long long k=2;k*d<=a+d;k++)
	ans=min(ans,get(k*d));
	cout<<ans<<endl;
//	if(bao!=ans) cout<<"WA";
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
//	for(int a=1;a<=100;a++) for(int b=a;b<=100;b++)
//	if(gcd(a,b)!=gcd(b-a,a)) cout<<"WA";
	
	for(cin>>c>>TTT;TTT--;) 
	solve();
	return 0;
}

/*
要计算 min{lcm(a+x,b+x)}
应该是 sqrt(a) * T 的

不会啊

end time:28-11-26 09:24
 
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 1
900000001 999999991
da=99999990
99999899
99999990
999999900

*/
