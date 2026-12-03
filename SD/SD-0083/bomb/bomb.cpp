/*
依旧洛谷 541634，QQ 54676908，欢迎扩列 
100+36+0+0=136
说实话这次策略是有问题的，很大程度上源于我 C 读错题了导致节奏乱掉了
但是那又如何呢？ 
反正我去年 1= 有了，今年就纯来玩的，打咋样我不在乎
说实话打这场 NOIP 还不如考后和别人约好的面积让我感兴趣。。。
正式 AFO 一年 祭 
 
华风夏韵，洛水天依！ 

另外申请进入迷惑行为大赏（） 
*/

/*
我们会穿过流言喧哗 用力开放对吗
天大地大 任我去哪 随风去啊 
*/

#include<bits/stdc++.h>
#define int long long
#define il inline
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define rpe(i,a,b) for(int i=(a);i>=(b);--i)
#define mp make_pair
#define pii pair<int,int>
#define st first
#define nd second
#define pb push_back

using namespace std;
bool mem_beg;

const int N=6e5+5,M=6e5+5,V=6e5+5,mod=998244353;
const double eps=1e-9;

il void read(int &x){char c;while((c=getchar())<'0'||c>'9');x=c^48;while((c=getchar())>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48);}
//il void read(int &x){char c;bool o=0;while((c=getchar())<'0'||c>'9')c=='-'&&(o=1);x=c^48;while((c=getchar())>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48);o&&(x=-x);}

#define multitest 0
int __T=1,test_id;



il void solve()
{
	printf("20120712\n");
}

il void clear()
{

}

il void init()
{
	scanf("%lld%lld",&test_id,&__T);
}

bool mem_end;
signed main()
{
	freopen("bomb.in","r",stdin);freopen("bomb.out","w",stdout);
//	ios::sync_with_stdio(0);
//	fprintf(stderr,"Memory = %.3lf MB\n\n",abs(&mem_beg-&mem_end)/1024./1024.);
//	multitest&&(cin>>__T,1);
	init();
	rep(__Ti,1,__T) solve(),__Ti^__T&&(clear(),1);
//	fprintf(stderr,"\nTime = %.3lf\n",clock()*1e3/CLOCKS_PER_SEC);
	return 0;
}

/*

bf 1~2 8pts | 挺难写的bf
 
*/
