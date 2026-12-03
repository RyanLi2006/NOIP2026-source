#define FileIO
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fi first
#define se second
#define il inline
const ll P=998244353;
const int N=2e5+10;
double stT=clock();
bool stM;
il ll qp(ll a,ll b=P-2){
	ll res=1;
	for(;b;b>>=1,a=(a*a)%P) if(b&1) res=(res*a)%P;
	return res;
}
// -------------------------------------------- //
/*
	10:07 终于过了，初三了成为老人了脑子怎么这么慢
	初一 9:42，初二 8:47，还好不算特别慢 
	时间复杂度 O(sqrt(a-b))，解方程是线性的
	开始检查代码，预留时间至 10:20（+110min） 
	测试数据通过量：6/6
	峰值内存：<1Mib
	峰值时间：0ms
	x 最大量级 1e9
	t 最大量级 1e9
	p 最大量级 1e9
	q 最大量级 2e9
	c 最大量级 1e18
	g 最大量级 1e18
	最大化答案有越界风险，修复。 
	强转 __int128 修复完成，c 承载量级 1e37 
	最大运算值（1e36）不超过最大承重量级（1e37）
	gcd 打开 __int128 完成。
	答案最大量级 1e18，无需 __int128 输出。
	检验完成，修复越界问题 *1，修复 Warning *1。对拍编写。 
	
	对拍编写完成（1e3 量级测试）对拍速率 40 组 /s，预计考试结束前能保证正确性。 
	10:23 开始对拍。 
	
	// freopen("Ivan422")
	// freopen("RP++")
	大体思路：a-b 为一个定值
	看大样例。当 a-b=1 答案就是 ab。
	为什么？因为无论如何 a-b 都是 1
	等价于 LCM(a,a-1)，此时 gcd(a,a-1)=1 恒定，则 ans=a(a-1)=ab
	二分答案是错的，因为没有单调性 
	a!=b 时 gcd(a,b) <= a-b。打表验证成功。 
	设 a,c>=b, c=b+d, min lcm(c,c+(a-b)) 
	c(c+(a-b)) / gcd(c,c+(a-b))
	这个分母 <= a-b
	枚举 gcd 去做试试看（x=gcd(c,c+(a-b))=gcd(c+(a-b),a-b)，枚举 a-b 的因数） 
	如何求出 x|c, x|(c+(a-b)) 的最小合法解 c，c>=b
	等价于求出 x|v, x|(v+t) 的最小合法解 v>=b
	最小的 v>=b 满足 x|gcd(v,v+t) 
	v=px, v=qx-t
	px=qx-t 的最小 p,q
 	(q-p)=t/x
 	p>=b/x
 	p=up(b/x), q=p+t/x
*/
int test_id;
ll a,b, ans;
il __int128 my_gcd(__int128 x,__int128 y){ return y?my_gcd(y,x%y):x; }
il void check(ll x){
	ll t=a-b, p=b/x+(b%x?1:0);
	__int128 c=p*x;
	__int128 res_val=c/my_gcd(c,c+t)*(c+t);
	if(res_val>ans) return;
	ans=(ll)res_val;
	return;
}
// -------------------------------------------- //
il void solve(){
	cin>>a>>b;
	if(a<b) swap(a,b);
	if(a%b==0){ cout<<a<<"\n"; return; } // 此时不需要调整一定是最优的 
	ans=a/my_gcd(a,b)*b; // d=0
	for(ll x=1;x*x<=(a-b);++x) if((a-b)%x==0){
		check(x);
		if(x*x!=(a-b)) check((a-b)/x);
	}
	cout<<ans<<"\n";
	return;
}
// -------------------------------------------- //
bool edM;
int main(){
	#ifdef FileIO
		freopen("chord.in","r",stdin);
		freopen("chord.out","w",stdout);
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
copy chord%1.in chord.in >nul
chord.exe
fc chord.out chord%1.ans
pause
goto end
:loop
for %%i in (1 2 3 4 5 6) do call %0 %%i
:end
*/
/*
@echo off
chord_generator.exe
chord_brute.exe
chord.exe
fc chord.out chord.ans
if errorlevel 1 pause
%0 
*/
