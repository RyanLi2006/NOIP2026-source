/*
8:14 hi, @[tzhengqing](/user/1058570) here.
哒哒哒哒哒，好想玩原神。云原神！

退役之日，没有悲痛，只留沧桑。
不奢望自己会赢，只求一个体面的结束。

希望我的进食不会影响到其他同学。qwq

//freopen feropen froepen

subscribe tzq plz.

牛奶好喝qwq
感觉我是来picnic的，旁边的同学似乎也注意到了这点（）

Only feels like nothing could be better when I'm with you when I'm with you~

8:28 下发了密码，看看题。

T1 求 min(lcm(a+x,b+x)).

根号分治即可。

8:40 哎哎哎怎么假了，仔细烧烤一下。

lcm(a+x,b+x)=(a+x)(b+x)/gcd(a+x,b+x)=(a+x)(b+x)/gcd(a+x,a-b)

8:50 枚举因数即可，done。
*/
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=100005;
int a,b;
int lcm(int x,int y){return x/__gcd(x,y)*y;}
int solve(int n)
	{
	int w=a%n;int x;
	if(w==0)x=0;
	else x=n-w;
	return lcm(a+x,b+x);	
	}
void sol()
	{
	cin>>a>>b;int ans=1e18;
	if(a<b)swap(a,b);
	int n=a-b;
	for(int i=1;i*i<=n;i++)
		{
		if(n%i!=0)continue;
		ans=min(ans,solve(i));
		ans=min(ans,solve(n/i));	
		}
	cout<<ans<<'\n';
	}
signed main()
	{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)sol();
	return 0;
	}
