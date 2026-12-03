#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=31630;//sqrt(1e9)约等于31622 
LL ans;
LL gcd(LL a,LL b)
{
	if(b>a) swap(a,b);
	if(b==0) return a;
	return gcd(b,a%b);
}
LL lcm(LL a,LL b)
{
	LL tmp=1ll*a*b;
	return tmp/gcd(a,b);
}
void solve(int x,int y)
{
	ans=1;
	if(x>y) swap(x,y);
	LL dif=y-x;
	if(dif==1) ans=1ll*x*y;//特判，就算不骗分也要写吧
	else if(dif==0) ans=x;
	else
	{
		if(x<dif)
		{
			vector<int> v;
			for(int i=1;i<=sqrt(dif);i++) if(dif%i==0) v.push_back(i),v.push_back(dif/i);//也算质数特判？？ 
			int zxd=INT_MAX;
			for(auto it:v) if(it>=x&&it<zxd) zxd=it;
			ans=y+(zxd-x);
		}
		else if(x==dif) ans=y;
		else
		{
			LL t1=ceil(1.0*x/dif),t2=ceil(1.0*y/dif);//找最近倍数，这个t2好像有点毛病啊，emm，t2好像永远=t1+1
			//没问题，我的思路是对的
			//那这样的话，直接t1*t2就可以了呀
			//emm这个lcm多余了吧
			//不难发现，相邻两自然数互质
			//不会爆long long 等我最后一个小时再来优化
			//孩子们我来了，不过只有不到20分钟了
			//听天由命 
			ans=lcm(t1,t2)*dif*1ll;
		}
	}
	cout<<ans<<endl;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int x,y;
		cin>>x>>y;
		solve(x,y);
	}
	return 0;
 } 
 
 /*
不知道A没A，但愿吧
说实话，没有AC ST1那种喜悦了，更何况还可能AC不了
无所谓了，部分分我也认了
可是我不甘心
算了再测几个样例 
6样例全过，，真的是正解吗？？
感觉我x>dif那里有点问题，但是我不知道什么问题
我没法证明这个gcd的什么倍数然后lcm最小啊。。
时间复杂度应该是sqrt(a)+log a.反正应该不会tle
算了，下一题见
 */
