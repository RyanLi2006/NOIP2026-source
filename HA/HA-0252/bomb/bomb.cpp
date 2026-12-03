#include<bits/stdc++.h>
using namespace std;

#ifdef LOCAL
#define debug(x) cerr<<#x<<" = "<<x<<'\n';
#else
#define debug(x)
#endif 
#define int long long
#define vct vector
#define pb push_back 

#ifdef LOCAL
bool __ST;
#endif

void solve()
{
	cout<<"联合省选 rp++\n"; 
}

#ifdef LOCAL
bool __ED; 
#endif

signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
#ifdef LOCAL
	double __st=clock();
	cerr<<(&__ED-&__ST)/1024/1024<<"Mib\n";
#endif
	int c,T=1;
	cin>>c>>T;
	while(T--)
	{
		solve();
	}
#ifdef LOCAL
	double __ed=clock();
	cerr<<'\n'<<(__ed-__st)/CLOCKS_PER_SEC*1000<<"ms\n";
#endif
	return 0;
}

/*
还是太菜了 

T2原本以为 upperbound 是返回<=x的最大值，结果是>x的最大值。

虚空调试 1.7h

然后回了 T3 的 n^2log^2n 结果因为只有1.2h了，写完没时间写调。

100+100+4+0

/ll

还是自己太菜导致的，不要用自己不熟悉的东西。

zifeiwoye

---

现在离考试结束还有 3 min

能干啥呢？

对了，今年 noip 迷惑行为还是啊呃呃额5叉老师整的，但是老师这一赛季就要退役了啊

明年是谁呢？ 

但愿 联合省选rp++ 
*/ 
