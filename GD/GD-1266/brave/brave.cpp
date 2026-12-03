#define FileIO
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fi first
#define se second
#define il inline
const ll P=998244353;
const int N=5e5+10;
double stT=clock();
bool stM;
il ll qp(ll a,ll b=P-2){
	ll res=1;
	for(;b;b>>=1,a=(a*a)%P) if(b&1) res=(res*a)%P;
	return res;
}
// -------------------------------------------- //
/*
	// freopen("Ivan422")
	// freopen("RP++")
	10：57 开 T2（怎么已经开赛 2.5h 了）
	qlog + qn 是好做的，可以拿到 36 分的高分，log 是二分右侧第一个魔物的位置 
	具体的，我们将点离散下来，然后每次勇者的战力都是初始值加一个区间的击败元素。
	只需要让每个魔物都被遍历一次，我们的复杂度就是正确的。 
	甚至不需要什么高级的数据结构之类的。
	我们使用双指针维护左右两侧第一个 未 被 击 败 的怪物，贪心去模拟。若距离超限直接炸。
	开写。需要通过前 5 个样例。注意数据范围
	
	饿啊怎么错了 out 
	4 1	 
	27 20 100 2
	答案咋有大有小饿啊我怎么没调用 a（？ 
	还要手写 FC 有点诡异 
	
	测试完成。qn 暴力时速如下：
	样例 对应样例 正确度         时间   分值 期望 
	1    1        6/6            0ms     4   4
	2    2        599140/599140  237ms   4   4
	3    3        600000/600000  216ms   4   4
	4    4~5      500/500        0ms     8   8
	_ex1 6        -              ~12ms   ?   ?
	5    7~9      10000/10000    12ms    12  12
	6    10~12    100000/100000  606ms   12  T
	_ex2 13~14    -              ?       ?   ?
	7    15~17    400000/400000  14335ms T   T
	8    18~19    400000/400000  13811ms T   T
	9    20~22    400000/400000  14843ms T   T
	10   23~25    600000/600000  68323ms T   T
	Tot           100%           T       ~48 36
	10~12 咋跑这么快（重测 = 598ms） 
	哦我懂了是极大概率直接全部吃了，然后卡不满。
	造一组 6 和 13~14 试试看 
	
	看错数据范围了，小常数 2.5e9 确实能过。那爽了。
	
	造好了。注释处是 Token 量异常的标记。 
	测试完成。qn 暴力时速如下：
	样例 对应样例 正确度         时间   分值 期望 
	1    1        6/6            1ms     4   4（注：预期 20，样例） 
	2    2        599140/599140  236ms   4   4（注：预计 600000） 
	3    3        600000/600000  216ms   4   4（Token 量正常） 
	4    4~5      500/500        1ms     8   8（Token 量正常）
	_ex1 6        40000/40000    32ms    4   4（注：Token 量 40000 > 预期的 10000，时间除以 4） 
	5    7~9      10000/10000    6ms     12  12（Token 量正常）
	6    10~12    100000/100000  606ms   12  T（Token 量正常）
	_ex2 13~14    100000/100000  782ms   8   T（注：Token 量 100000，原始数据 1000000，较原始数据时间除以 10，此处直接记录反馈的用时） 
	7    15~17    400000/400000  10954ms T   T（Token 量正常）
	8    18~19    400000/400000  13902ms T   T（Token 量正常）
	9    20~22    400000/400000  11747ms T   T（Token 量正常）
	10   23~25    600000/600000  68323ms T   T（Token 量正常）
	Tot           100%           T       56  36
	
	算一下预期 5e4 的话只有两组能卡满，卡满大概是 350ms。 
	
	Token 量是 Sum Of Q，如果这对了的话那么 13~14 也能过 
	常数这么小？？？56 分到手可以可以 
	
	时间不多了。只能写暴力了。 
	后两题怎么这么难，没啥有用的想法，T4 暴力分很难冲，T3 好像 WA 了，再看看。 
*/
int test_id;
int n,q; ll a[N],x[N]; 
// -------------------------------------------- //
il void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;++i) cin>>a[i];
	for(int i=1;i<=n;++i) cin>>x[i];
	x[0]=-1e16, x[n+1]=-1e16;
	while(q--){
		ll b,y,r; cin>>b>>y>>r;
		ll ri=upper_bound(x+1,x+n+1,y)-x, le=ri-1;
		if(x[ri]<y){ cout<<b<<" "; continue; } // 代表勇者一直向右，什么都没有遇到，自动结束游戏
		while(1){ // 均摊 qn 
			bool todo=0;
			while(ri<=n&&b>=a[ri]&&r>=x[ri]-y){ r-=x[ri]-y; b+=a[ri]; y=x[ri]; ++ri; todo=1; } // 向右
			if(ri>n||r<x[ri]-y) break; // 反转原因是因为没到，那么就直接结束而不是反转 
			r-=x[ri]-y; y=x[ri]; // 被击败了，但是勇者会走过去一次 
			while(le>=1&&b>=a[le]&&r>=y-x[le]){ r-=y-x[le]; b+=a[le]; y=x[le]; --le; todo=1; } // 向左 
			if(le<1||r<y-x[le]) break; // 反转原因是因为没到，那么就直接结束而不是反转 
			r-=y-x[le]; y=x[le]; // 被击败了，但是勇者会走过去一次 
			if(!todo) break; // 陷入循环 
		} 
		cout<<b<<" ";
	}
	cout<<"\n";
	return;
}
// -------------------------------------------- //
bool edM;
int main(){
	#ifdef FileIO
		freopen("brave.in","r",stdin);
		freopen("brave.out","w",stdout);
	#endif
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int T=1; cin>>test_id>>T;
	while(T--) solve();
	cerr<<"\n----------------------------------------\n";
	cerr<<" - Time Used: "<<(clock()-stT)/CLOCKS_PER_SEC*1000<<" ms\n";
	cerr<<" - Mem Used:  "<<(&stM-&edM)/1048576.00<<" Mib\n\n";
	return 0;
}
/*
@echo off
if "%1"=="" goto loop
copy brave%1.in brave.in >nul
brave.exe
fc brave.out brave%1.ans
pause
goto end
:loop
for %%i in (1 2 3 4 5 6 7 8 9 10) do call %0 %%i
:end
*/
/*
0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000

27 27 27 27 28 29 
*/
