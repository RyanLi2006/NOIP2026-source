#include<bits/stdc++.h>
typedef int int32;
#define int long long
using namespace std;
/*
HN-0393
luogu uid: 792595(wbw_121124)

666 赌对了一半是hyw(我今天上午赌我坐Moya_Rao旁边,
不是,这么小的概率都非常接近是什么鬼???????压力到我了)

又在压力我是吗？?？？
我？？？？？？？?？？
赌对了一半是hyw？？？
我在8A203-51？？？？
右边的右边有点压力我？
Moya_Rao？？？？？？
左边的左边也是一样？？
wyn？？？？？？？？？
big#Surprise@26

littleR*3?

为什么要压力一个不知名的wbw

cutezrr
cute zrr

// freopen
//freopen
// froepen
//froepen

要求的是lcm(a+x,b+x)_min

|a-b|?
辗转相减？

性质的边缘

同学就是纯……

怎么过大样例了?

wxhnwbw
wjdbssx

9:48 我好菜
*/
const int N = 1e6 + 5;
int c,t,a,b;
int gcd(int a,int b)
{
	return !b?a:gcd(b,a%b);
}
int lcm(int a,int b)
{
	return a/gcd(a,b)*b;
}
int work(int x)
{
	return lcm(a+x-a%x,b+x-a%x);
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b)
			swap(a,b);
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		int ans=lcm(a,b);
		// ans=min(ans,lcm(a+b-a-a%(b-a),b+b-a-a%(b-a)));
		for(int i=1;i*i<=(b-a);i++)
			if(!((b-a)%i))
			{
				ans=min(ans,work(i));
				ans=min(ans,work((b-a)/i));
			}
		cout<<ans<<'\n';
	}
	return 0;
}