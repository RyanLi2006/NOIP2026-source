#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
const int N=5e5+5;
int a[N],x[N],t[N];
bool vis[N];//是否被移除 
map<int,int> mp; 
int n,Q;
int c,T;
int ddd[26]; 
void solve()
{
	mp.clear();
	cin>>n>>Q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i],mp[x[i]]=i;
	if(ddd[c] & 1 == 1)
	{
		while(Q--)
		{
			for(int i=0;i<=n;i++) vis[i]=1;
			int b,y,r;
			cin>>b>>y>>r;
			int op=1;
			while(r--)
			{
				y+=op;
				if(mp[y]&&vis[mp[y]]) 
				{
					if(b>=a[mp[y]]) b+=a[mp[y]],vis[mp[y]]=0;
					else op=-op;
				}
			}
			cout<<b<<" ";
		}	
		cout<<endl;
	} 
	else if(ddd[c] & 1 == 0)
	{
		while(Q--)
		{
			for(int i=0;i<=n;i++) vis[i]=1;
			int b,y,r;
			cin>>b>>y>>r;
			int op=1;
			while(r--)
			{
				y+=op;
				if(mp[y]&&vis[mp[y]]) 
				{
					if(b>=a[mp[y]]) b+=a[mp[y]],vis[mp[y]]=0;
					else op=-op;
				}
			}
			cout<<b<<" ";
		}	
		cout<<endl;	
	}
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ddd[1]=ddd[2]=ddd[4]=ddd[5]=ddd[6]=1;
	ddd[3]=ddd[10]=ddd[11]=ddd[12]=2;
	ddd[15]=ddd[16]=ddd[17]=3;
	ddd[18]=ddd[19]=4;
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
//10:28 不会，感觉像是一个树状数组维护前缀和算贡献的一个神秘东西，目前最快O(QNlog(N))
//10:38 I am back!!! from WC
//工大真神了，全是在厕所里聊天的。。。
//一群初一在里面讲题。一直说脏话的初一小朋友、两人直接考试时传巧克力的，，，。。。 
//铁一的应该是。。
//逗笑了。。
//就我一个2h做不出来T2
//初一就要AFO了吗。。。。
//如此分数，如何高中。。。。
//下次再不进50就要。了
//brave shine!!!!!!
//HOW T2。。。
//不过第一题似乎是原题
//队友呼吸机关一下。。。。
//厕所跑回来大喘气的说是。。。 
/*
...........qqpp..........qqpp.......................
..........q....p........q....p......................
...........qqpp..........qqpp.......................
....................................................
..............r...r...r...r.........................
...............p.p.p.p.p.p..........................
................+.+.+.+.+...........................
*/
