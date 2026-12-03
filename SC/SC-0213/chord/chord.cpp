#include<iostream>
#include<algorithm>
#include<cstring>
#include<queue>
#define int long long
#define endl '\n'
using namespace std;
int C,T,A,B;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		cin>>A>>B;
		if(A>B)
		{
			swap(A,B);
		}
		int K=B-A,ans=A*B/__gcd(A,B);
		if(!K)
		{
			cout<<A<<endl;continue;
		}
		for(int i=1;i<=3e6;i++)
		{
			int x=A+i,y=B+i;ans=min(ans,x*y/__gcd(x,y));
		}
		int x=K;
		while(x>=A)
		{
			ans=min(ans,x-A+B);
			if(x&1)
			{
				break;
			}
			x/=2;
		}
		int l=0,r=1e9,res=0;
		while(l<=r)
		{
			int mid=(l+r)>>1;
			if(mid*K>A)
			{
				res=mid;r=mid-1;
			}
			else
			{
				l=mid+1;
			}
		}
		x=K*res-A;A+=x;B+=x;
		ans=min(ans,A*B/__gcd(A,B));
		cout<<ans<<endl;
	}
	return 0;
}
/*
Name: 
Copyright: 
Author: The Pioneer,The Concluder
Date: 18/08/26 10:10
Description: 
*/
/*
这波NOIP打完就 AFO 了 祝你们一路顺利
luogu uid 1235828 求关
退役前让我上个迷惑行为大赏吧，我真求你了
上次S就没上，还忘了考号没法找作者/悲
所以这次记下来：SC-0213
话说作者八百年前就说要和我壶关的怎么到现在都没关
预估的黄蓝黑黑,100+60+8+0
最后一道感觉暴力都得有紫吧
孩子们觉得我能有一等吗/牢大笑
听说诈骗一下可以提升上迷惑行为大赏的概率
//freopen("chord.in","r",stdin);
//freopen("chord.out","w",stdout);
freopen("chord1.in","r",stdin);
freopen("chord.out","r",stdin);
freopen("chord.in","w",stdin);
freopen("chord.out","r",stdout);
应该够了吧
一想到后面补文化课就感觉两眼一黑/晕
不过会适应的,在适应文化课的效率上，我可是有着压倒性的优势啊!
马上交卷了,祝好,有缘再见
*/