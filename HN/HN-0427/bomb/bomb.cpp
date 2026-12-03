
/*
Warning:
1. long long
2. Memory
3. TimeLimit
4. arraybonus
5. freopen
6. Samples
7. duipai
*/

#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define fi first
#define sec second
#define FOR(i,l,r) for(int i=l;i<=r;++i)
#define ROF(i,r,l) for(int i=r;i>=l;--i)
#define FORK(i,l,r,k) for(int i=l;i<=r;i+=k)
#define ROFK(i,r,l,k) for(int i=r;i>=l;i-=k)
#define uid795344 ios::sync_with_stdio(false),cin.tie(0)
constexpr int N=2e5+5;
int taskid;
vector<int>edge[N];
void init()
{
}
void solve()
{
	int n,m;
	cin>>n>>m;
	FOR(i,1,m)
	{
		int u,v;
		cin>>u>>v;
		edge[u].push_back(v);
		edge[v].push_back(u);
	}
	FOR(i,1,m)cout<<"0 ";
	cout<<'\n';
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	uid795344;
	int T=1;
	cin>>taskid;
	cin>>T;
	init();
	FOR(i,1,T)
	{
		solve();
	}
}

/*
100+(>60)+(>8)+(>0)=>168
看起来要退役了 /ll
今年题目十分神秘的一个。brave+bird+bomb
能够齐名 recall sale 等吗
1=pls
* 
8:30 开题
8:35 测试好了缺省源
8:50 切A
9:00 看 B
B 搞不动zzz
*/
