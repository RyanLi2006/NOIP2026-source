#include<bits/stdc++.h>
#define MX 2000000
#define inf INT_MAX
using namespace std;
int c,T,n,Q;
//sort可以使用比较函数，但是multiset不行，所以我们把b[j]-s[i]作为第一关键字
struct query
{
	int y;//表示横坐标
	int R;//表示极大右端点 
	long long int r;//表示时间
	int b;//表示攻击力 
	int id;//返回答案的时候需要用
	int xid;//表示哪个x作为第一个排在该询问之后 
}q[MX + 10];
long long int s[MX + 10];//分别表示攻击力的前缀
int a[MX + 10],x[MX + 10];
long long int ans[MX + 10];
multiset<pair<long long int,int>> mst;//第一关键字表示b[j]-s[i-1]，第二关键字表示id 
bool cmp(query u,query v)
{
	return u.y < v.y;
}
bool cmp2(query u,query v)
{
	if (!(~u.R) && ~v.R) return true;
	else if (~u.R && !(~v.R)) return false;
	return u.y < v.y;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	while (T--)
	{
		mst.clear();
		cin >> n >> Q;
		for (int i = 1;i <= n;i++)
		{
			cin >> a[i];
			s[i] = s[i - 1] + a[i];
		}
		s[n + 1] = s[n];
		for (int i = 1;i <= n;i++) cin >> x[i];
		for (int i = 1;i <= Q;i++)
		{
			cin >> q[i].b >> q[i].y >> q[i].r;
			q[i].id = i;
			if (q[i].y > x[n]) q[i].R = q[i].xid = n + 1;//直接在最右边，无法战斗 
		}
		sort(q + 1,q + Q + 1,cmp);
		int pointer = 1;
		for (int i = 1;i <= n;i++)
		{
			while (pointer <= Q && q[pointer].y <= x[i])//等待处理 
			{
				mst.insert({q[pointer].b - s[i - 1],pointer});
				q[pointer].xid = i;
				++pointer;
			}
			//开始处理信息
			long long int now = a[i] - s[i - 1];
			while (!mst.empty() && (*mst.begin()).first < now)
			{
				q[(*mst.begin()).second].R = i;
				mst.erase(mst.begin());
			}
		}
		while (!mst.empty())//超出右边界的直接删除 
		{
			q[(*mst.begin()).second].R = n + 1;
			mst.erase(mst.begin());
		}
		pointer = 0;
		for (int i = 1;i <= Q;i++)//开始处理所有不再反弹的询问 
		{
			int pos = lower_bound(x + 1,x + n + 1,q[i].y + q[i].r) - x;
			if (pos > q[i].R)//实际能走的距离大于期望，有向左走的潜力
			{
				ans[q[i].id] = s[q[i].R - 1] - s[q[i].xid - 1] + q[i].b;
				q[i].r -= 2 * (x[q[i].R] - q[i].y);
				if (q[i].r <= 0) continue;
				q[i].R = -1;//打上标记 
				q[i].b = ans[q[i].id];
				pointer++;
			}
			else
			{
				if (q[i].xid == q[i].R) ans[q[i].id] = q[i].b;
				else
				{
					if (q[i].y + q[i].r < x[pos] || pos == q[i].R) --pos;
					if (q[i].y + q[i].r < x[q[i].xid]) ans[q[i].id] = q[i].b;
					else ans[q[i].id] = s[pos] - s[q[i].xid - 1] + q[i].b;//没有潜力，直接归位 
				}
			}
		}
		mst.clear();
		sort(q + 1,q + Q + 1,cmp2);
		/*for (int i = 1;i <= 4;i++)
		{
			cout << q[i].b << ' ' << q[i].id << ' ' << q[i].r << ' ' << q[i].R << ' ' << q[i].xid << ' ' << q[i].y << endl;
		}*/
		for (int i = n;i >= 1;i--)//开始倒着扫
		{
			while (pointer >= 1 && q[pointer].y >= x[i])//等待处理 
			{
				mst.insert({q[pointer].b + s[i],pointer});
				q[pointer].xid = i;
				--pointer;
			}
			//开始处理信息
			long long int now = a[i] + s[i];
			while (!mst.empty() && (*mst.begin()).first < now)
			{
				int indx = (*mst.begin()).second;
				//这次直接不需要再弄其他的，直接计算答案就行
				int pos = lower_bound(x + 1,x + n + 1,q[indx].y - q[indx].r) - x;
				pos = max(pos,i);
				ans[q[indx].id] = q[indx].b + s[q[indx].xid] - s[pos];
				if (q[indx].y - q[indx].r <= x[pos]) ans[q[indx].id] += a[pos];
				//cout << pos << '\n';
				mst.erase(mst.begin());
			}
		}
		while (!mst.empty())
		{
			int indx = (*mst.begin()).second;
			//这次直接不需要再弄其他的，直接计算答案就行
			int pos = lower_bound(x + 1,x + n + 1,q[indx].y - q[indx].r) - x;
			if (q[indx].y - q[indx].r <= x[1]) pos = 0;
			ans[q[indx].id] = q[indx].b + s[q[indx].xid] - s[pos];
			if (q[indx].y - q[indx].r <= x[pos]) ans[q[indx].id] += a[pos]; 
			//cout << pos << endl;
			mst.erase(mst.begin());
		}
		for (int i = 1;i <= Q;i++) cout << ans[i] << ' ';
		cout << '\n';
		//system("pause");
	}
	return 0;
}
/*
5 6
3 1 2 5 13
-1000000000 -500000000 0 500000000 1000000000
5 999999999 1000000001
5 999999999 1000000002
5 999999999 1500000000
5 999999999 1500000001
5 999999999 1500000002
5 999999999 2000000000
*/
