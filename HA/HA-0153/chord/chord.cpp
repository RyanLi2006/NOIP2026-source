#include<bits/stdc++.h>
#define fre(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout);
using namespace std;
#define int long long
const int N=1e6+5;
//const int mod=998244353;
//const int mod=1e9+7;
#define y0 csp
#define y1 noip
#define x0 noiplus
#define x1 haoi
#define yn noi
#define xn ioi
int read(){
	char c=getchar();
	int x=0;
	short f=0;
	while(c<'0'||c>'9'){
		if(c=='-') f=1;
		c=getchar();
	}
	while('0'<=c&&c<='9'){
		x=x*((1<<1)+(1<<3))+c-'0';
		c=getchar();
	}
	return ((f)?(-x):(x));
}
int c,t,a,b;
//让我们充分发扬人类智慧
//注意到样例的每一个都是“如果能把其中一个变成另一个的倍数，那就这样干”
void q_swap(int &a,int &b){
	a^=b^=a^=b;
}
//不过不排除脚造样例
//另一边，如果两个数在二倍以内呢?
//直接硬乘怕是下策
int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b);
}
int delta;
//delta=b-a
//显然，无论x取多少，delta始终不变
//如果两数之差不到两倍，那么最好是让两个数的gcd恰好为delta
//因为两数的gcd一定是delta的因数
//注意特殊性质C！
//delta为质数
//即两数的gcd要么是1要么是delta
//本来不明白这个特殊性质有什么用的
//对应的大样例过了
//特性AC收下
//1h了
//特性B和前几个点可以直接跑暴力
//90pts到了
//正解已经很近了
//但是估计还需要一点人类智慧
//先开T2吧
//T2拿了12被扁回来了吓哭了
//感觉T1挺人类智慧的
//如果能把最后10pts拿到就有112了
//孩子们觉得我能蒸吗
//（后人如果看到这一行可以把这份代码拿去交看看能拿多少）
//完成成就:正规入场
//完成成就:厕所旅行家
//完成成就:安分守己(这个谁敢不完成)
// VR OI nb
//我玩VR OI目前的最快速通(入场，击倒200名保安并离场)记录是1分09
//后来再也没有这么快过
//之后就是1分十几了
//你说得对，但是什么叫做1024MB
//一个想法
//找delta的因数
//找到最小的大于等于a的因数
//但是找因数本身就是O(delta)的
//但是可以优化到O(√delta)
//也就是O(√b)
//在这之前我还没在S组及以上的场合A过题
//孩子们觉得我能破掉吗
//请输入文本
//被样例6给hack了
//如果ans=0其实不一定直接lcm(a,b)
//如果加上同一个数之后就有最大公因数了呢?
//算了还是90pts走人吧
//关于纯暴力在第六个大样例只跑了8秒这件事
//只能赌少爷机了
bool is_prime(int x){
	for(int i=2;i*i<=x;++i){
		if(x%i==0) return false;
	}
	return true;
}
int minn(int x,int y){
	return ((x<y)?(x):(y));
}
int maxn(int x,int y){
	return ((x>y)?(x):(y));
}
int lcm(int x,int y){
	int ans=x/gcd(x,y)*y;
//	printf("gcd(%lld,%lld)=%lld\n",x,y,gcd(x,y));
//	printf("lcm(%lld,%lld)=%lld\n",x,y,ans);
//	printf("%lld*%lld=%lld\n",x,y,x*y);
	return ans;
}
//在a的因数里面寻找不小于tar的最小的
int find(int a,int tar){
//	printf("find(%d,%d)\n",a,tar);
	int m=0;
	for(int i=1;i*i<=a;++i){
		if(a%i==0) m=i;
		if(m>=tar) return m;
	}
//	printf("m=%d\n",m);
	for(int i=m;i>=1;--i){
//		printf("i=%d\n",i);
		if(a%i==0&&a/i>=tar) return (a/i);
//		printf("no\n");
	}
	return 0;
}
void solve(){
	a=read(),b=read();
	if(a>b) q_swap(a,b);
	//此时a<b
	if(b==a+1){
		cout<<a*b<<'\n';
		return;
	}
	if(b%a==0){
		cout<<b<<'\n';
		return;
	}
	delta=b-a;
	if(is_prime(delta)){
		if(delta>=a) cout<<delta*2;
		else cout<<a*b;
		puts("");
		return;
	}
	int ans=LLONG_MAX;
	for(int i=0;i<=delta;++i){
		ans=minn(ans,lcm(a+i,b+i));
	}
	cout<<ans<<'\n';
	return;
}
//不想补whk QwQ
signed main(){
	fre("chord")
	c=read(),t=read();
	while(t--) solve();
	return 0;
}
/*
0 1
4 13
*/
/*
0 1
999990000 1000000000
*/
/*
0 1
900000001 999999991
*/
/*
//freopen("chord.in","r",stdin);
//freopen("chord.out","w",stdout);
//	freopen("chord.in","r",stdin);
//	freopen("chord.out","w",stdout);
	freopen("chord.in","w",stdout);
	freopen("chord.out","r",stdin);
	freopen("chord.in","w",stdin);
	freopen("chord.out","r",stdin);
	fropean
	feropen
	furopen
	114514191981010086
	srand(time(0))
	
*/
//big#Surprise@26
//192.168.61.119/
