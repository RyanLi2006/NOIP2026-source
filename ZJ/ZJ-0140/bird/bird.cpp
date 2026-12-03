#include <iostream>
#include <map>
#define big long long
using namespace std;
const big mod = 1e9+7;
big _,T;
// 最后一年 OI 了，我已经高二了
// 我说这次没有遗憾么？
// 或许吧
// 我只是 all in T2 3.5h 而已
// 然而我 T1 还拿不到满分，又花了 40min.
// I have no time. Thanks. 
// 数学专题我真的不会啊，真的不会啊
// 我们常常追忆过去
// 感谢我的队友们，他们在机房的陪伴让我感到温暖
// 感谢我的教练，他无私的奉献才能让我走到今天
// 或许此次成绩不尽如意，但是我在 OI 上已经留下了我浓墨的一笔
// 至此，一锤定音
// 尘埃，已然落地。
// What do you want more than a Happy Ending? My dear XingnoYi. 
// Luogu ID: 735797
// username: XingnoYi
// 让我上行为大赏游记感悟篇吧
struct Node{
	big x,y,z;
	friend bool operator < (const Node l,const Node r) { return 1;}
}has[103] = {{0,0,0},{0,0,3},{0,2,0},{0,2,2},{0,2,3},{0,3,3},{1,0,0},{1,0,3},{1,1,0},{1,1,1},{1,1,2},{1,1,3},{1,2,0},{1,2,1},{1,2,2},{1,2,3},{1,3,3},{2,2,0},{2,2,1},{2,2,2},{2,2,3},{2,3,3},{3,2,2},{3,2,3},{3,3,3}};
map <Node,big> ok;
big n,p,a[102];
big ksm(big x,big y)
{
	big rt = 1, base = x%mod;
	while(y)
	{
		if(y&1) rt = rt*base%mod;
		base = base*base%mod;
		y >>= 1;
	}
	return rt;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	// 或许，我就向这只小鸟一样，无忧无虑地飞翔与歌唱
	// （T3 跟鸟过不去吗，上次是迁徙，这次又来，啥意思）
	// 我漫无目的地迁徙，寻找着自己喜欢的方向
	// 纵使前路不尽人意，那又如何
	// 只有那只鸟儿自己知道，他活出了这个世界的精彩。
	scanf("%lld %lld",&_,&T);
	while(T--)
	{
		scanf("%lld %lld",&n,&p);
		big ans = 0;
		ok.clear();
		for(big i = 1;i <= n;i++) scanf("%lld",a+i);
		for(big i = 0;i < 27;i++)
		{
			big x = a[1], y = a[2], z = a[3];
			if(has[i].x != 0) x = has[i].x;
			if(has[i].y != 0) y = has[i].y;
			if(has[i].z != 0) z = has[i].z;
			if(ok[{x,y,z}] == 0)
			{
				ok[{x,y,z}] = 1;
				ans = (ans+ksm(p,x+y+z))%mod;
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
