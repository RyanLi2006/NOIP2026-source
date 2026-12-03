#include <bits/stdc++.h>
#define i64 long long
#define u64 unsigned long long
#define uinf 0x3f3f3f3f
#define linf 0x3f3f3f3f3f3f3f3fll
#define prs " \n"
using namespace std;
const int N=0;
int c,T;
i64 a,b;
i64 gcds(i64 u,i64 v)
{
	if(!v) return u;
	return gcds(v,u%v);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		i64 cnt=abs(a-b);
		if(!cnt)
		{
			cout<<a<<'\n';
			continue;
		}
		i64 ans=a*b/gcds(a,b);
		vector<i64> cts;
		for(i64 i=1;i<=sqrt(cnt);i++)
		{
			if(cnt%i==0)
			{
				cts.push_back(i);
				cts.push_back(cnt/i);
			}
		}
		for(i64 i:cts)
		{
			i64 tmp=i-(a%i);
			i64 ta=(a+tmp)/i,tb=(b+tmp)/i;
			i64 ts=ta*tb/gcds(ta,tb);
			ans=min(ans,ts*i);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
Love TZY Forever ----Frequency

LYH AK IOI

卑鄙我去吧，瞬间就爱上雷神! 
Baby watchin' it burn,send death to ISOLATION!

啊啊啊SBT2怎么调不出来了

乐子神快现身给我好运来 
依旧T1切完开始坐牢
但我还有很长时间，一定要把T2调出来！！
NOOOO调不出来了.....
12:56

高中最后一次大赛了
再见了，我的乐园 ---satori

再见了，所有的高中OI 
*/

