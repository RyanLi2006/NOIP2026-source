// wo3 yao4 yu4 yan2
// zhe4 ci4 de bi3 sai4 nan2 du4 shi4 lv4 qing1 zi3 hei1
// zhe4 ci4 de ti2 mu4 zen3 me dou1 shi4 b huo4 c kai1 tou2 de
/*
首先有一个十分显而易见的结论
就是最后的魔兽击败一定是一个区间
然后有几种死法
①太蒻或者太犇撞边界或者撞到走不了的魔兽被耗死
  如果把a_0和a_{n + 1}都设成inf的话，那么最后被耗死吃掉的区间[i,j]一定满足a_{i - 1},a_{j + 1} > Σa_i ~ a_j 
②还能再战但是时间不够冤死 
  这要求我们累计战斗的时间，这是一个比较难的点
区间的话，可以用双指针维护，用前缀和统计答案，但是这个双指针时间复杂度必须是O(n)或O(n log n)
用双指针的话，时间的问题就解决了
欸不对！询问必须是O(1)或者O(log n)的！
这怎么搞！ 
靠靠靠只剩1.5h了
询问所需的时间复杂度只够一次lower_bound的 
算了时间不够了写O(Tnq)模拟吧 
爆炸了啊调不完啊 
*/
#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
int C,T,n,q,a[N],x[N],b,y,r;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin >> C >> T;
	while(T --)
	{
		cin >> n >> q;
		for(int i = 1;i <= n;i ++) cin >> a[i];
		for(int i = 1;i <= n;i ++) cin >> x[i];
		while(q --)
		{
			cin >> b >> y >> r;
			int pos = upper_bound(x + 1,x + n + 1,y) - x,i = pos,j = pos - 1;
			for(int id = 1,idx = y;r > 0;)
			{
				if(id == 1 && j < n)
				{
					if(abs(idx - x[j + 1]) <= r) r -= abs(idx - x[j + 1]);
					else break;
					idx = x[j + 1];
					if(a[j + 1] > b) id = 0;
					else b += a[++ j];
				}else if(id == 1) break;
				else if(id == 0 && i > 1)
				{
					if(abs(idx - x[i - 1]) <= r) r -= abs(idx - x[i - 1]);
					else break;
					idx = x[i - 1];
					if(a[i - 1] > b) id = 1;
					else b += a[-- i];
				}else if(id == 0) break;
				if((i == 1 || a[i - 1] > b) && (j == n || a[j + 1] > b)) break;
			}
			cout << b << ' ';
		}
		cout << endl;
	}
}
