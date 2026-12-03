#include <bits/stdc++.h>
#define int long long
#define rep1(i,a,b) for (int i = a;i <= b;i++)
using namespace std;
/*
n^2:直接模拟 
*/
const int N = 5e5 + 10;
int c,n,q,b,y,r;
int a[N],x[N];
void t1_9()
{
	cin >> n >> q;
	rep1(i,1,n)
		cin >> a[i];
	rep1(i,1,n)
		cin >> x[i];
	x[0] = -1e18;
	x[n + 1] = 1e18;
	while (q--)
	{
		cin >> b >> y >> r;
		int L = 1;
		int R = 1;
		for (;x[R] < y;R++);
		L = R - 1;
		int t = 0;
		//0=右，1=左 
		bool dir = 0;
		while ((!(dir == 0 && R > n)) && (!(dir == 1 && L < 1)))
		{
			//死循环则跳出去 
			if (dir == 0)
			{
				t += (x[R] - y);
				if (t > r)
					break;
				y = x[R];
				if (b >= a[R])
				{
					b += a[R];
					R++;
				}
				else
				{
					dir = 1;
					t += (x[R] - x[L]);
					if (t > r)
						break;
					y = x[L];
					if (b >= a[L])
					{
						b += a[L];
						L--;
					}
					//两面撞墙，没办法了 
					else
						break;
				}
			}
			else
			{
				t += (y - x[L]);
				if (t > r)
					break;
				y = x[L];
				if (b >= a[L])
				{
					b += a[L];
					L--;
				}
				else
				{
					dir = 0;
					t += (x[R] - x[L]);
					if (t > r)
						break;
					y = x[R];
					if (b >= a[R])
					{
						b += a[R];
						R++;
					}
					//两面撞墙，没办法了 
					else
						break;
				}
			}
		}
		cout << b << ' ';
	}
	cout << '\n';
}
/*
y<x[1]，则只能无尽地往右走，一旦回头就吃不到加成了，结束游戏
处理当 初始b=a[1]时，能走到哪；然后增加b，使之恰好能走过刚才被卡住的地方；以此类推
询问时，对 时间 和 勇气的限制分别二分即可 
*/
//二分，时间的限制 
int findtim(int y,int r)
{
	int L = 1;
	int R = n;
	int ans = 0;
	while (L <= R)
	{
		int mid = ((L + R) >> 1);
		if (x[mid] - y <= r)
		{
			ans = mid;
			L = mid + 1;
		}
		else
			R = mid - 1;
	}
	return ans;
}
int asum[N];
pair<int,int> beat[N];
int beatsiz;
//二分，勇气的限制 
int findcou(int b)
{
	int l = 0;
	int r = beatsiz;
	int ans = 0;
	while (l <= r)
	{
		int mid = ((l + r) >> 1);
		if (beat[mid].first <= b)
		{
			ans = mid;
			l = mid + 1;
		}
		else
			r = mid - 1;
	}
	return beat[ans].second;
}
void tC()
{
	beatsiz = 0;
	cin >> n >> q;
	rep1(i,1,n)
		cin >> a[i];
	rep1(i,1,n)
		cin >> x[i];
	//a数组的前缀和 
	asum[0] = 0;
	rep1(i,1,n)
		asum[i] = asum[i - 1] + a[i];
	//first:初始勇气值；second:能战胜哪一个怪物（下一个不行）
	beat[++beatsiz] = {0,0};
	//nowb,far分别对应 first,second
	int far = 1;
	int tmpb = 0;
	int lst = 0;
	while (far <= n)
	{
		int delta = a[far] - tmpb;
		tmpb += delta;
		for (;far <= n && tmpb >= a[far];far++)
			tmpb += a[far];
		beat[++beatsiz] = {lst + delta,far - 1};
		lst = beat[beatsiz].first;
	}
	//query
	while (q--)
	{
		cin >> b >> y >> r;
		int lim = min(findtim(y,r),findcou(b));
		cout << b + asum[lim] << ' ';
	}
	cout << '\n';
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int t;
	cin >> c >> t;
	while (t--)
	{
		if (c <= 9)
			t1_9();
		else if (15 <= c && c <= 17)
			tC();
		else
			t1_9();
	}
}
//t3 t4 连暴力都不会写 
//我对每一档看起来有希望的都想过了……每一档都不小于 15min……有什么用吗…… 
//没有一档是拼得出来的 
//就这样吧
//100+eps+0+0
//再见了
//luogu uid 1037586
