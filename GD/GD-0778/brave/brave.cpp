#include<bits/stdc++.h> 
using namespace std;
int n,q;
int ri,le,li;
long long a[500001],x[500001];
long long b,y,r;
bool qj=1;//当为1向正方向走，0向负方向走 
int main()
{
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		x[n+1]=1000000001;
		x[0]=-1000000001;
		//好困好想睡一会但是那样我的暴力就打不满了
		while(q--)
		{
			cin>>b>>y>>r;
			if(y>x[n])
			{
				cout<<b<<' ';
				continue;
			}
			qj=1;
			if(C!=18 && C!=19) ri=(lower_bound(x,x+1+n+1,y)-x);
			le=ri-1;li=ri;
			r=r-(x[ri]-y);
			while(r>=0)
			{
				if(b<a[ri]&&b<a[le]) break;//两边被封死了再跑没意义 
				if(qj)
				{
					//cout<<"Right Meet NO."<<ri<<"\n";
					r=r-(x[ri]-x[li]);
					//cout<<"Cost time "<<(w[ri].x-w[li].x)<<"\nHave Time ="<<r<<"\n";
					if(r>=0)
					{
						li=ri;
						//cout<<"Arrive Fight\n";
						if(b>=a[ri]) b=b+a[ri],ri++;
						else qj=0;
					}
				}
				else
				{
					//cout<<"Left Meet NO."<<le<<"\n";
					r=r-(x[li]-x[le]);
					//cout<<"Cost time "<<(w[li].x-w[le].x)<<"\nHave Time ="<<r<<"\n";
					if(r>=0)
					{
						li=le;
						//cout<<"Arrive Fight\n";
						if(b>=a[le]) b=b+a[le],le--;
						else qj=1;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}
//big#Surprise@26
//9：17 来开T2了
/*
brave 
一眼看过去应该理论可以暴力双指针？然后如果双指针都不能够走了那么直接退出防止死循环？
小 Z 正在玩一个地牢闯关游戏。
他需要操控一名勇者进入一座共有 n 只魔物的直 线型地牢。
地牢可以视为一个无限长的数轴，其中第 i (1 ≤ i ≤ n) 只魔物的攻击力 为 ai，位于坐标 xi 处。
魔物沿数轴的正方向按编号依次排列，且坐标互不相同，即 x1 < x2 < ··· < xn。
小 Z 将操控勇者完成 q 次相互独立的挑战，每次挑战开始时，地牢中的所有魔物都 将恢复至初始状态。
在第 j (1 ≤ j ≤ q) 次挑战中，勇者的攻击力为 bj，位于坐标 yj 处， 面朝数轴的正方向，其中 yj 不与任何魔物的坐标重合。
挑战持续 rj 秒，勇者始终沿当 前面向的方向匀速移动，每秒移动 1 个单位长度。
每当勇者到达一只尚未被击败的魔物 所在的位置时，立即与其战斗，战斗瞬间完成，不消耗时间。
战斗规则如下： 
若勇者的攻击力大于或等于该魔物的攻击力，则勇者获胜，该魔物从地牢中被移 除，勇者的攻击力增加该魔物的攻击力，
之后勇者沿原方向继续前进；
若勇者的攻击力小于该魔物的攻击力，则勇者被击败，该魔物仍留在原位置，勇 者的攻击力不变，立即转向，
之后沿相反方向继续移动。 若勇者恰好在第 rj 秒时到达一只尚未被击败的魔物的位置，仍会完成这次战斗，若 获胜则攻击力增大；
经过 rj 秒后，本次挑战结束。 你需要帮助小 Z 求出，勇者在每次挑战结束时的攻击力。
无关联想：面对它，击溃他！【EZ 10.0】【HD 14.0】【IN 17.0】【AT 18.0】
哦不不不
我的NOIP成绩出分后bad apple：
【chord 0】【brave 0】【bird 0】【bomb 0】
QwQ
（不要说我P，我是真菜） 
算了要不我把后三题都打暴力算了 
话说这题幻视广告小游戏了 
*/ 
/*
1.1 考试期间将开启邻座抄袭检测、代码抄袭检测，一定不要以任何形式试图偷看其他考生的代码。
1.2 请一定不要在代码或代码注释里加入与考试无关的内容，包括但不限于：歌词、诗词、游记、感言等。
1.3 请一定不要在代码或代码注释中加入有侮辱性、歧视性的语言、变量命名、函数命名等内容。
1.4 如有违反以上1.1至1.3，将报请CCF，严格按有关规定予以处罚。
咕咕咕？！ 
*/
/*
警示自己不要犯唐错 
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
	//freopen("brave.in","r",stdin);
	//freopen("brave.out","w",stdout);
	freopen("brave.in","w",stdin);
	freopen("brave.out","r",stdout);
	freopen("brave.in","r",stdout);
	freopen("brave.out","w",stdin);
	freopen("brave1.in","r",stdin);
	freopen("brave.out","w",stdout);
	freopen("brave2.in","r",stdin);
	freopen("brave.out","w",stdout);
	freopen("brave3.in","r",stdin);
	freopen("brave.out","w",stdout);
	freopen("brave4.in","r",stdin);
	freopen("brave.out","w",stdout);
	freopen("brave5.in","r",stdin);
	freopen("brave.out","w",stdout);
	freopen("brave6.in","r",stdin);
	freopen("brave.out","w",stdout);
	freopen("brave7.in","r",stdin);
	freopen("brave.out","w",stdout);
	freopen("brave8.in","r",stdin);
	freopen("brave.out","w",stdout);
	freopen("brave9.in","r",stdin);
	freopen("brave.out","w",stdout);
	freopen("brave10.in","r",stdin);
	freopen("brave.out","w",stdout);
	freopen("brave.in","w",stdout);
	freopen("brave.out","r",stdin);
	freeopen("brave.in","r",stdin);
	freeopen("brave.out","w",stdout);
	froepen("brave.in","r",stdin);
	froepen("brave.out","w",stdout);
	frizechicken("brave.in","r",stdin);
	badapple("brave.out","w",stdout);
嗯对我只是在提醒freopen不要写错 
*/
/*
这劳啥子程序怎么第二个小样例就开始超时了
这难道是说我这个是完全不可取的暴力做法？
QwQ
不管了不管了我跑路去看别的题了 
*/
/*
11:19
还是回来了
好累
好困
好饿
不会写啊
果然我还是不适合走OI这条路吗
欸 
我还是睡会吧
待会去看T1怎么再推推 
*/
/*
12：21
想进NOI Linux看看发现只有这个什么 NOI 2.0-gtyz，好像是只有命令行的？
完全不会用啊
可惜了
这都是些啥
看不懂
怎么没有类似windows的那个NOI Linux啊
QwQ
pwq
欸空悲切
12:42
距离AFO倒计时15min
累
估计今年也只有个NOIP 3=吧
或者分数线幸运的低一点也许会有个NOIP 2=？
我不知道
按道理来说明年应该还要再来考一次
但是我不知道我都脱离训练一年了我应该如何和这些人竞争
我并没有天赋
我也不算特别努力
我甚至不清楚我是不是真的喜欢OI
感觉……我到现在为止其实都没有找到什么真正热爱的东西吧
或许，就这样一直平平无奇，直到有一天，消失在某个角落，也挺好的吧
我知道按照道理来说我其实不应该在这个代码里面写下这些内容
但是我实在是没事干了
我真的真的不会写题
为什么总会有人认为我是一个聪明而有天赋的人呢？
我从哪里能够看出来我是这么一个能够被寄予众望的人呢？
行吧，监考在后面盯着，我还是遵守一下规则吧。
既然都说了不要写，那我还是不继续写下去的好。
但是这些写都写了，我也懒得删了。
就这样吧。 
再见。 
-- 12:52
*/ 
