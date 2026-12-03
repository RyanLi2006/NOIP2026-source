#include<bits/stdc++.h>

using namespace std;

#define int long long 

const int N=1e6+15;
const int inf=1e18;

int exgcd(int a,int b,int &x,int &y)
{
	if(!b)
	{
		x=0,y=0;
		return a;
	}
	int d=exgcd(b,a%b,x,y);
	int res=x;
	x=y;
	y=res-a/b*y;
	return d;
}

int lcm(int x,int y)
{
	if(!x) return y;
	if(!y) return x;
	return x/__gcd(x,y)*y;
}

int a,b;

/*
令 b>=a
特殊处理 a|b 此时一定为 b
然后处理 a>b/2 此时令 delta = b-a 容易说明，此时gcd 取 delta 最优。
然后是 a<b/2 此时会出现 a+x|b+x 的情况，此时会取到 b+x , 显然比上面优秀
考虑如何求解最小的 b+x 发现 a+x|delta，delta 有点大
那咋做？
考虑一波 gcd(a+x,b+x)=a+x
所以说存在 p(b+x)+q(a+x)=a+x
这咋办
我去，t<=100,我直接暴力美剧 d|delta 不就行了。
然后再 check 一下 d
*/

void solve()
{
	cin>>a>>b;
	if(a>=b) swap(a,b);
	if(b%a==0) 
	{
		cout<<b<<endl;
		return;
	}
	if(2ll*a>b)
	{
		int d=(b-a);
		int res=a%d;
		int nd;
		if(res==0) nd=0;
		else nd=d-res;
		cout<<lcm(a+nd,b+nd)<<endl;
	}
	else 
	{
		int d=b-a;
		int ans=inf;
		for(int i=1;i*i<=d;i++)
		{
			if(d%i) continue;
			if(i>=a) ans=min(ans,i);
			if(d/i>=a) ans=min(ans,d/i);
		}
		cout<<b+ans-a<<endl;
	}
}

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T=1;
	cin>>c>>T;
	while(T--)
		solve();
	return 0;
}