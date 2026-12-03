#include<bits/stdc++.h>
using namespace std;
#define int long long
#define gc getchar
#define pc putchar
const int N=5e5+5;
void read(int &x){
	int ans=0;
	int w=1;
	char ch=gc();
	while(ch<'0'||ch>'9'){
		if(ch=='-') w=-1;
		ch=gc();
	}
	while(ch>='0'&&ch<='9'){
		ans=ans*10+ch-'0';
		ch=gc();
	}
	x=ans*w;
}
void write(int x){
	if(x<0){
		pc('-');
		x=-x;
	}
	if(x>9) write(x/10);
	pc(x%10+'0');
}
int c,t;
int n,q;
int a[N];
int x[N];
struct monster{
	int pos,val;
	friend bool operator < (monster x,monster y){
		return x.pos<y.pos;
	}
};
map<int,int> mo;
void solve(){
	read(n);
	read(q);
	mo.clear();
	for(int i=1;i<=n;i++){
		read(a[i]);
	}
	for(int i=1;i<=n;i++){
		read(x[i]);
		mo[x[i]]=a[i];
	}
	while(q--){
		for(int i=1;i<=n;i++){
			mo[x[i]]=a[i];
		}
		int b,y,r;
		read(b);
		read(y);
		read(r);
		if(r<=1000){
			int f=1;
			while(r--){
				y+=f;
				if(mo[y]>b){
					f=-1;
				}else{
					b+=mo[y];
					mo[y]=0;
				}
			}
		}
		write(b);
		pc(' ');
	}
	pc('\n');
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
/*
文明与道德被埋在黎明前，踽行于无止境的风雪中，伊塔库亚早忘了自己为谁守夜
*/
/*
OK啊一个多小时把T1做出来了
优势在我
开T2
这个题，不会是，扫描线吧？
暴力的话显然可以直接模拟
正解显然要维护一个数据结构
老规矩看一眼后面的题
T3好像是神秘性质题
T4图论，哦哦哦树上问题
怎么感觉后两道题都是不可做题
那没事了，还有三个小时
一个小时T3T4，剩余时间T2
OK开始
感觉T2有点困难
可是可是，我只是想要一个蓝钩啊
龟咪你这样我真的会哭的
我要上迷惑行为大赏
//freopen
//freopen
这道题应该是@DX3906_ourstar的舒适区
大家快去膜拜他
才发现四道题都没有串串，好耶！
读题过程中脑海里自动浮现冰红茶肘击怪物以及声声man
每次需要找到当前位置向左/向右第一个大于他的数
由于权值并不单调，不能使用二分
有没有是优先队列的可能性？
特殊性质A的分数是好拿的
特殊性质B有点难
来想一下特殊性质C的
显然他遇到第一个比它大的数之后
会转身！向！山里走去！
不会再攻击任何一个怪兽
预处理前缀和，二分查找即可
哦不对，前面mid-1个怪物里面可能有打不了的
完了拼死拼活只有120分
也许我就只能走到这一步了吧
高二真的还要学吗？也许不会了吧
再见OI
AFO
*/