#include<bits/stdc++.h>
using std::cin;
using std::cout;
using std::endl;
#define FOR(i,a,b) for(int i=(a);i<(b);++i)
#define ROF(i,a,b) for(int i=(a);i>=(b);--i)
#define lson (now<<1)
#define rson ((now<<1)|1)
#define int long long
typedef std::pair<int,int> pii; 
typedef unsigned long long ull;
const int MAXN = (int)5e3+10;
const int INF = 0x3f3f3f3f;
const int mod = (int)1e9+7;
const int N = 10007;
int read(){
	int x=0,f=1;char c=getchar();
	for(;!isdigit(c);c=getchar()) if(c == '-') f = -1;
	for(;isdigit(c);c=getchar()) x = (x<<3)+(x<<1)+(c^48);
	return x*f;
} 
template<typename T>
void write(T x){
	if(x<0){putchar('-');x=-x;}
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
void IO(){
	std::ios::sync_with_stdio(false);
	std::cin.tie(0);
}

/*
0 4
3 1
0 0 0
3 1
1 1 1
4 1
0 0 0 0
4 1
1 1 1 1
*/

int c,T,n,p,sum,ans,a[MAXN];
ull sta;
std::map<ull,int>cnt;

int quick_pow(int x,int k){
	int res = 1;
	while(k){
		if(k&1) res = res*x%mod;
		x = x*x%mod;
		k >>= 1; 
	}
	return res;
}
void add(){
	ull res = 0;
	int sum = 0;
	FOR(i,1,n+1) res = res*n+a[i],sum += a[i];
	if(!cnt[res]){
		ans = (ans+quick_pow(p,sum));
//		FOR(i,1,n+1) cout<<a[i]<<' ';
//		cout<<'\n';
//		printf("a%d,%d\n",ans,sum);
	}
	++cnt[res];
}

void dfs(int now){
//	FOR(i,1,n+1) cout<<a[i]<<' ';
//	cout<<'\n';
	add();
	if(now>n) return; 
	int b[10];
	FOR(i,1,n+1){
		if(i<now){
			FOR(j,i,now+1){
				b[j] = a[j];
				a[j] = i;
//				printf("j=%d,a=%d\n",j,a[j]);
			}
			dfs(now+1);
			FOR(j,i,now+1) a[j] = b[j];
		}else{
			FOR(j,now,i+1){
				b[j] = a[j];
				a[j] = i;
//				printf("j=%d,a=%d\n",j,a[j]);
			}
			dfs(now+1);
			FOR(j,now,i+1) a[j] = b[j];
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cnt.clear();
		ans = 0;
		cin>>n>>p;
		FOR(i,1,n+1) cin>>a[i];
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
} 
