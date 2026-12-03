#include<iostream>
#include<unordered_map>
#include<vector>
#define IOS ios::sync_with_stdio(false);cin.tie(nullptr);
#define fin(s) freopen(s,"r",stdin)
#define fout(s) freopen(s,"w",stdout)
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define per(i,a,b) for(int i=(a);i>=(b);--i)
#define ckmin(a,b) (a=min(a,b))
#define ckmax(a,b) (a=max(a,b))
#define ckadd(a,b) ((a+=(b))%=MOD)
#define cksub(a,b) ((a+=MOD-(b))%=MOD)
#define cktim(a,b) ((a*=(b))%=MOD)
#define ll long long
#define ull unsigned long long
#define ld long double
#define pii pair<int,int>
#define fi first
#define se second
#define mak make_pair
#define il inline
#define pb push_back

using namespace std;

const int N=5e3+5;
const ll MOD=1e9+7;
int cid,T,n,a[N];
ll p,fnl,ppow[N];
unordered_map<int,bool>mp;

int getzip(const vector<int>&cur){
	int ret=0;for(int i:cur)ret=ret*10+i;return ret;
}
il ll calc(const vector<int>&cur){
	int sum=0;for(int i:cur)sum+=i;return ppow[sum];
}
void dfs(const vector<int>&cur){
	mp[getzip(cur)]=true;
	ckadd(fnl,calc(cur));
	vector<int>nxt;
	rep(i,1,n){
		rep(l,1,i)rep(r,i,n){
			nxt=cur;rep(j,l,r)nxt[j-1]=i;
			if(!mp.count(getzip(nxt)))dfs(nxt);
		}
	}
}

void solve1(){
	ppow[0]=1;
	rep(i,1,n*n)ppow[i]=(ppow[i-1]*p)%MOD;
	vector<int>stt;rep(i,1,n)stt.pb(a[i]);
	fnl=0,mp.clear(),dfs(stt),cout<<fnl<<'\n';
}

void Main(){
	cin>>n>>p;
	rep(i,1,n)cin>>a[i];
	solve1();
}

int main(){
	IOS;
//	fin("bird2.in");
	fin("bird.in"),fout("bird.out");
	cin>>cid>>T;while(T--)Main();
	return 0;
}