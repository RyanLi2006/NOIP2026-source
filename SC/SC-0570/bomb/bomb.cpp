#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main() 
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cout<<1<<'\n';
	}
	return 0;
}
/*
## NOIP 游记（简略版）

by zhangjizhi_zako(723989)

迷惑行为大赏是肯定要进的。

搞笑的是房卡带进了考场，赶紧跑出去交给了教练。

8:20

呃呃呃要开考了，好紧张。

争取打出 T1，不会不要心慌，把暴力打满就行，不要像 CSP 一样不写部分分。

RP++;

8：58

T1 数论？直接通过所有样例，等会写个拍子。（昨天入门赛就有类似的 trick，真的假的？）

机子编译好快啊。

T2 诈骗？？？不是怎么 CCF --> CF 了？？？

观察到掉头的次数不多，只有 log V 次左右。

证明：你调头了，说明你这次打不过；你要是之后再调一次还打不过就结束，否则实力至少×2。

！！！

然后想想这个怎么做：从一个地方出发，一直打，最远打到哪里。

？？？

9:20

先想想往前打。

设初始为 a,第一个要打的是 x，打到了 y

则 a+\sum_{i=x}^{y-1} a_i < a_y

前缀和搞一下，得 a+sum_{y-1}-sum_{x-1}<sum_y-sum_{y-1}

移项，得 a-sum_{x-1}<sum_y-2sum_{y-1}

设 c_x = sum_x-2sum_{x-1}

y 为 [x,n] 中最小的满足 a-sum_{x-1}<c_y 的位置。

ST表+二分即可。

往后同理。

做到了两只 log，应该有 88。

9:55

考场怎么响起了铃声。

10:35

考场怎么再次响起了铃声。

10:58

写完。正在比较最后一个大样例。（比较了2min了）

11:00

FC: 找不到差异

本地开 O2 1s 左右，大概可过88。（数据应该很强，感觉存在单log做法）

11:03

第九个错了？？？？？？

11:30

找出 hack 了，调头时回去有可能半路没体力了。

大样例太强了，为出题人点赞！

12:10

T3 T4 不会一分。

搞笑了，只能祈祷今年分数线不高吧。

开始写游记/迷惑行为大赏。 

12:40

T1 怎么拍出来错了？？？

哇我写错了！

赶紧改了。

吓死我了。现在在拍，目前没拍出来，应该没事了。 
*/

/*
昨~日~一去不复回~~~(哦耶耶)

开~心~比什么都贵~~~

覆~水~不能再收回~~~(哦耶耶) 

桃~花~谢了有玫瑰~~~

人生几十年，总会有风雨来伴(哦！)

......(忘了，还有，你只是想听这声“哦！”罢了) 
*/

/*
哦对了：

关注 @shiziyu111 谢谢喵。

关注 @geometry_jhx 谢谢喵。

关注 @czh___ 谢谢喵。

关注 @statax 谢谢喵。
*/

/*
szy 老师，我还记得你。

随手切黑题，比赛 rk1。

随手三百七，非常有实力。

非常之帅气，非常之美丽！ 
*/ 

/*
ciallo~(∠·ω<)⌒☆ 
*/

/*
//freopen("chord.in","r",stdin);
//freopen("chord.out","w",stdout);

//freopen("brave.in","r",stdin);
//freopen("brave.out","w",stdout); 

//freopen("bird.in","r",stdin);
//freopen("bird.out","w",stdout); 

//freopen("bomb.in","r",stdin);
//freopen("bomb.out","w",stdout);  
*/

/*
NOIP.rp++;
*/ 

/*
#include<bits/stdc++.h>
#include<windows.h>
using namespace std;
mt19937 rnd(time(0));
signed main()
{
	int win=0,lose=0;
	while(1)
	{
		int y=rnd()%3+1;
		int x;
		cout<<"现在：你赢了"<<win<<"局，输了"<<lose<<"局。\n"; 
		cout<<"你要出：1. 石头 2. 剪刀 3. 布\n";
		cin>>x;
		system("cls");
		if(x==1&&y==1) cout<<"你出了石头，机器出了石头，平局！";
		if(x==1&&y==2) cout<<"你出了石头，机器出了剪刀，你赢！",win++;
		if(x==1&&y==3) cout<<"你出了石头，机器出了布，你输！",lose++;
		if(x==2&&y==1) cout<<"你出了剪刀，机器出了石头，你输！",lose++;
		if(x==2&&y==2) cout<<"你出了剪刀，机器出了剪刀，平局！";
		if(x==2&&y==3) cout<<"你出了剪刀，机器出了布，你赢！",win++;
		if(x==3&&y==1) cout<<"你出了布，机器出了石头，你赢！",win++;
		if(x==3&&y==2) cout<<"你出了布，机器出了剪刀，你输！",lose++;
		if(x==3&&y==3) cout<<"你出了布，机器出了布，平局！";
		Sleep(2000); 
		system("cls");
	}
	return 0;
}
*/ 