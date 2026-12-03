/*
Author: 蝴蝶
Start Coding: 8:33
Finish Coding: 8:39
Finish Debugging: 8:45 
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,a,b,c,A,B,ans;
int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read();t=read();
	while(t--)
	{
		a=read();b=read();c=abs(a-b);
		ans=0x66ccff66ccff0712;
		if(!c){printf("%lld\n",a);continue;}
		for(int i=1;i*i<=c;i++)if(c%i==0)
		{
			A=(a-1)/i*i+i;
			B=(b-1)/i*i+i;
			ans=min(ans,A*B/i);
			A=(a-1)/(c/i)*(c/i)+c/i;
			B=(b-1)/(c/i)*(c/i)+c/i;
			ans=min(ans,A*B/(c/i));
		}
		printf("%lld\n",ans);
	}
}
/*
古旧染了锈迹的钟
无感情拍打着回声
嗤笑叹息此起彼伏
作茧自缚陷于围城
不经意世界线变动
改写又定格了人生
神明玩味的目光中
强颜欢笑即便无能
仍有不甘 沉默挣扎
我的存在仅仅
是为了博谁一笑而表演吗
那也请不要忘记
落泪的眼睛 曾动容的心情
在被剥离色彩的世界里
寻觅泛黄奇迹
（这句遗忘了） 
等待某个人将颤抖双手牵起
尝试带我逃离 终焉之地 

厌倦了这千篇一律
平凡夏日的暮光里
为情节增添了心意
做出了过分的给予
百余次的重复之后
我才懂了你的驻留
仰望最后的积雨云
淡然又悲戚的申请
时至今日 即便终结
也与平常无异
但渐渐的绝望褪色了少许
请不要再次抹去
凝望的眼睛 回温的心灵
在苍白斑驳了的世界里
寻觅熟悉身影
拨出杂乱的弦音 沙哑的和应
也许有谁会注意到我的独行
小心翼翼问询 试图靠近

晚灯渐灭 季节更迭
世界线的终点
毫无征兆又来的自然而然
永别吧
永别麻木过去
脱离这结局 是终结的意义
不再擦肩而过的世界里
将彼此拥紧
轰鸣的钟声渐进 扑簌的泪滴
混杂着凉雨向未来延申而去
这世界线不再终于孤寂
——《同归世界线》 
*/ 
