#define FileIO
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fi first
#define se second
#define il inline
const ll P=1e9+7;
const int N=10;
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
	
	本质：以 i 为中心点覆盖颜色，求合法数组的权值 w(k) 和，w(k)=p^{sum k}。
	有点像我出的那个 GF 题，但是排除 NOIP 考察 NTT 的可能性。 
	容斥？我不会。
	这个高次方和差不多是进制一类的东西。一个东西对答案的贡献是 sum k 位进位
	暴力，那么就是直接 DFS 枚举每一位的颜色，然后判断合法。
	2 1 2 是一个典型的不合法，存在 c[c[i]]=i 的对，或者环。 
	还有 40min，加油！ 
	验证正确性：不正确 
	[2,1,0] 是合法的，因为其是原串。 
	那么增加条件，c[i]=j,c[j]=i, but c[i]!=o[i] 或 c[j]!=o[j]，代表出现交叉覆盖但是保证覆盖了颜色
	不对，[2,1,1] 不合法。也就是 c[c[i]]=i 且不等于原串。
	那么转为 i->c[i] 连有向边，最终形成环，但环不是原始串的情况。 
	饿啊这好难啊，对这个结构 Count 吗？我是区。
	
	为什么 n! 枚举覆盖顺序是错的，难道一个点会用两次？。 
*/
int test_id;
int n,a[N],ord[N],b[N], tot,c[N][N]; ll pw; 
unordered_map<ll,int> hash_cnt;
void dfs(int p){
	if(p>n){
		ll hash_val=0, su=0;
		++tot;
		for(int i=1;i<=n;++i) // 进制哈希应该没错吧 
			hash_val=hash_val*(n+1)+b[i]+1, su+=b[i];
		hash_cnt[hash_val]=su; 
		return;
	} 
	int nowp=ord[p];
	for(int l=1;l<=nowp;++l) for(int r=nowp;r<=n;++r){
		for(int j=l;j<=r;++j) c[p][j]=b[j], b[j]=nowp;
		dfs(p+1);
		for(int j=l;j<=r;++j) b[j]=c[p][j];
	}
	dfs(p+1);
}
// -------------------------------------------- //
il void solve(){
	cin>>n>>pw; hash_cnt.clear(); tot=0;
	for(int i=1;i<=n;++i) cin>>a[i], ord[i]=i;
	do{
		for(int i=1;i<=n;++i) b[i]=a[i];
		dfs(1); 
	}while(next_permutation(ord+1,ord+n+1));
	ll ans=0; 
	cerr<<tot<<"\n";
	for(auto v:hash_cnt) (ans+=qp(pw,v.se))%=P;
	cout<<ans<<"\n";
	return;
}
// -------------------------------------------- //
bool edM;
int main(){
	#ifdef FileIO
		freopen("bird.in","r",stdin);
		freopen("bird.out","w",stdout);
	#endif
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int T=1; cin>>test_id>>T;
	while(T--) solve();
	cerr<<"\n\n----------------------------------------\n";
	cerr<<" - Time Used: "<<(clock()-stT)/CLOCKS_PER_SEC*1000<<" ms\n";
	cerr<<" - Mem Used:  "<<(&stM-&edM)/1048576.00<<" Mib\n";
	return 0;
}
/*
@echo off
if "%1"=="" goto loop
copy bird%1.in bird.in >nul
bird.exe
fc bird.out bird%1.ans
pause
goto end
:loop
for %%i in (1 2 3 4 5 6 7 8 9 10) do call %0 %%i
:end
*/
