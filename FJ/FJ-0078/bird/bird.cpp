#include <bits/stdc++.h>
#define FOR(i,l,r) for(int i=(l);i<=(r);++i)
#define ROF(i,r,l) for(int i=(r);i>=(l);--i)
#define fir first
#define sec second
#define pii pair<int,int>
#define ll long long
using namespace std;

namespace mycode{

/*
若干次区间推平，要求推平的值x\in [l,r] 
求最终可达的回想值之和，回想值定义为p^{\sum b_i} 

先想10min 

先考虑初始值均为0 
- 先考虑对一个b check，那么一定形如若干个连续段 
- 如果进行了操作，则存在一个连续段，使得b_i\in [l,r]
- 那么把这个区间删掉，其它编号不变，即连续段拼接 
- 把左右端点分给左右两边，即令对应连续段区间扩大 
- 这样递归check 

- 当初始值均为0时，只须将0的部分删除，然后独立check即可 
dp则倒着做，不对没思路 

考虑初始值a_i的影响： 

完蛋真的不会做，甚至不会check 
*/ 

const int MAXN=15;
const ll MOD=1e9+7;

set<string> st;

int t[MAXN],a[MAXN];
ll P[MAXN*MAXN];
bitset<MAXN> vis;
int n;

void rec(){
	string s="";
	FOR(i,1,n) s+=t[i]+'0';
	st.insert(s);
}

bool check(int l,int r){
	FOR(i,l,r) if(!vis[i]) return 1;
	return 0;
}

void dfs(){
	rec();
	if(!check(1,n)) return ;
	FOR(i,1,n){
		FOR(j,i,n){
			if(!check(i,j)) continue;
			FOR(k,i,j){
				vector<int> mem;
				FOR(l,i,j) if(!vis[l]) vis[l]=1,t[l]=k,mem.push_back(l);
				dfs();
				for(int p:mem) vis[p]=0,t[p]=a[p];
			}
		}
	} 
}

ll p;

ll calcc(string s){
	int S=0;
	FOR(i,1,n) S+=s[i-1]-'0';
	return P[S];
}

ll calc(){
	ll ans=0;
	for(string s:st) ans+=calcc(s),ans%=MOD;
	return ans;
}

void main(){
	int c,T;scanf("%d%d",&c,&T);
	while(T--){
		st.clear();
		scanf("%d%d",&n,&p);
		P[0]=1;
		FOR(i,1,n*n) P[i]=(P[i-1]*p)%MOD;
		FOR(i,1,n) scanf("%d",&a[i]),t[i]=a[i];
		dfs();
		printf("%d\n",calc());
	}
}

}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	mycode::main();
	return 0;
}

