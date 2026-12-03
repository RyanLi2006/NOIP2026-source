#include<bits/stdc++.h>
#define int long long
using namespace std;
int MOD=1e9+7;
int a[1000009];
int a3[30][3]={
	0,0,0,
	1,0,0,
	1,1,0,
	0,2,0,
	0,2,2,
	2,2,0,
	1,2,0,
	0,0,3,
	0,3,3,
	1,0,3,
	0,2,3,
	1,1,1,
	1,1,2,
	1,1,3,
	1,2,1,
	1,2,2,
	1,2,3,
	1,3,3,
	2,2,1,
	2,2,2,
	2,2,3,
	2,3,3,
	3,2,2,
	3,2,3,
	3,3,3
};
int a2[30][2]={
	0,0,
	1,0,
	1,1,
	0,2,
	2,2,
	1,2
};
int cvt3(int x,int y,int z){
	return x*16+y*4+z;
}
int cvt2(int x,int y){
	return x*3+y;
}
int qpow(int x,int y){
	if(y==0)return 1;
	else if(y==1)return x;
	int xx=qpow(x,y/2);
	if(y%2)return(((xx*xx)%MOD)*x)%MOD;
	else return (xx*xx)%MOD;
}
bool vst[30];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,p,ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		memset(vst,0,sizeof(vst));
		if(n==1){
			if(a[1]==1)cout<<p<<endl;
			else cout<<p+1<<endl;
		}
		if(n==2){
			for(int i=0;i<=29;i++){
				int x=(a2[i][0]==0?a[1]:a2[i][0]);
				int y=(a2[i][1]==0?a[2]:a2[i][1]);
				int ret=cvt2(x,y);
				if(!vst[ret])ans=(ans+qpow(p,x+y))%MOD,vst[ret]=1;
			}
			cout<<ans<<endl;
		}
		if(n==3){
			for(int i=0;i<=29;i++){
				int x=(a3[i][0]==0?a[1]:a3[i][0]);
				int y=(a3[i][1]==0?a[2]:a3[i][1]);
				int z=(a3[i][2]==0?a[3]:a3[i][2]);
				int ret=cvt3(x,y,z);
				if(!vst[ret])ans=(ans+qpow(p,x+y+z))%MOD,vst[ret]=1;
			}
			cout<<ans<<endl;
		}
	}
	/*
	100+72+4+0原地飞升 
	后2.5hMR指数==0.02667pts/min，CCF你有什么头绪吗
	疑似退役小作文（？
	孩子们不敢笑学校让我们来当分母凑数结果可能要给学校添一枚省四了
	wwqk4444：高一省一高二省二高三省三？
	我：sike，高四来的
	如果把某位云璃厨拉过来岂不是能出现一次省五了（
	如果有编写代码整活大赏的人员，可以看看这位神秘考生的高中履历：
	此人在2024年9月入学后仅一个月就因在机房游玩原神和星穹铁道遭到疑似清退（？复活赛条件为2024年NOIP省一 
	遂在CSP-S中狂砍125分拿下S2的好成绩
	在这之后此人专心致志地游玩了一个月的王者荣耀，迎来了他的第一场NOIP考试
	神奇的是，考试时宇宙射线决定将该名考生的“遗失的赋值”由35分改为了100分，最后100+100+16+0压线省一
	（复活成功，撒花 
	后来这名考生痛定思痛，端正态度，终于在高一下半学期因为在期中考试时游玩风屿AT而被踢出竞赛班 
	受到打击后，此人深刻意识到了自己的错误，一改往常的态度，在整个暑假中没有游玩任何的手机游戏并入坑了乌蒙DX
	正因如此，在高二上的期中考试后，这名考生重回了竞赛班，并学会了如何放学使用5分钟飞飙2.1公里自行车前往机厅出勤
	功夫不负有心人，最终这名考生在来年4月w5确认，并在暑假入坑了arc，现在接近单星，但已经成功的氪穿了这款游戏 
	什么时候考试结束，我要去玩中二节奏……
	总之，希望各位观众以以下数据引以为戒： 
	星际传奇：￥1029
	酷玩空间：￥310 
	lowiro limited：￥1136 
	rotaeno：￥90
	有这点钱够买一台手台了…… 
	*/ 
	return 0;
}
