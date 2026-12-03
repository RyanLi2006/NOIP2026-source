#include<bits/stdc++.h>
using namespace std;
#define debug cout<<9178<<endl,exit(0)
typedef long long LL;
const int N=5e5+10;
int c;
struct Node
{
	int damage,vis;
}m[N];
int n,q;
void solve()
{
	cin>>n>>q;
	unordered_map<int,pair<bool,int>> has;//有没有好东西
	memset(m,0,sizeof m);//多测一定要清空数据呀
	for(int i=1;i<=n;i++) cin>>m[i].damage;
	for(int i=1;i<=n;i++) cin>>m[i].vis,has[m[i].vis]={true,m[i].damage}; 
	//好像合并成结构体更好,let me try  666差点忘了struct怎么拼 
	for(int j=1;j<=q;j++)
	{
		map<int,bool> e;//打过了吗 
		unordered_map<int,int> times;//标记在此处掉头的次数 
		bool face=true;//t正f负 （方向） 
		LL att,sta,tim;//攻击力，开始坐标及时间 
		cin>>att>>sta>>tim;
		while(tim--)
		{
			//先看坐标处有没有好东西嗯对,额这个用map或者unordered_map好像都可以，嗯善哉
			//题目给了在本位置肯定没东西，直接往前走就行
			if(face)sta++;
			else sta--;
			if(has[sta].first&&!e[sta])//有东西了而且没打过 
			{
				if(att>=has[sta].second)//如果打得过
				{
					e[sta]=true;//已经打过了
					att+=has[sta].second;//伤害加上 
				}
				else//没打过
				{
					face=(!face);
					//我觉得需要标记一下没打过的这一格，因为如果掉头再回来，也就是说这一格如果进行掉头两次，那么这个循环就死了
					times[sta]++;
					if(times[sta]>=2) break;//打不过跳了（各种意义上的） 
				} 
			} 
		}
		if(j==q) cout<<att;
		else cout<<att<<' ';
	}
	cout<<endl;//咋感觉做完了 （其实是超时完了，第二个测试点10s多） 
}
int main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int t;
	cin>>c>>t;
	while(t--)
		solve();
	return 0;//emm,一个TLE的解法，但是肯定有分 
 } 
 /*
 找点特殊性质搞搞
 先考虑一下AC做法，然后骗分
 暴力+特判吧，没问题嗯对
 666竟然是个模拟
 yyb要是来了不得AC？
 大模拟，有点阴啊 
 
 差不多12点那会我就去看后两题了，一个半小时后见 
 
 马上结束嘞 我在检查freopen  还有十多分钟吧 
 */
