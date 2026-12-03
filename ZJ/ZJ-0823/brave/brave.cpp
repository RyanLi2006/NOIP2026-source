#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 100;
int c, t, n, q, a[N], x[N], ans[N], tot, h[N];
int top = 0;
pair <int, int> st[N], emp;
struct qry
{
	int id, fro, tim, pre;
	//id  :the No. of the query
	//fro :the starting energy
	//tim :the rest time
	//pre :the last stop
	//d   :the direction , 0means->,1means<-
};
vector <qry> qs[N][2], emp2;
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	int p = 0;
	while(t--)
	{
		p++;
//		printf("top=%lld\n", top);
		while(top != 0)
		{
			st[top] = emp;
			top--;
		}
	//	printf("top=%lld\n", top);
		tot = 0;
		cin >> n >> q;
		h[0] = 0;
		qs[0][0] = qs[0][1] = emp2;
		for(int i = 1; i <= n; i++)
		{
			qs[i][0] = qs[i][1] = emp2;
			cin >> a[i];
			h[i] = h[i - 1] + a[i];
		}
		for(int i = 1; i <= n; i++)
		{
			cin >> x[i];
		}
		h[n + 1] = h[n];
		x[0] = x[1], x[n + 1] = x[n];
		int d = 0, impos[2], flag = 0;
		impos[0] = n + 1, impos[1] = 0;
		for(int i = 1; i <= q; i++)
		{
			ans[i] = -1;
			int b, y, r;
			cin >> b >> y >> r;
			int j = lower_bound(x + 1, x + 1 + n, y) - x - 1;
	//		printf("j=%lld\n", j);
			qs[j][0].push_back({i, b, r, y});
			impos[0] = min(impos[0], j);
		}
		while(tot != q)
		{
//			printf("I am running, I think tot = %lld\n", tot);
//			printf("For d=%lld, Now the following is qs[i][0]:\n", d);
//			for(int i = 0; i <= n; i++)
//			{
//				for(auto x : qs[i][0])
//				printf("i=%lld, =%lld", i, x.id);
//				printf("\n");
//			}
//			printf("\nFor d=%lld, Now the following is qs[i][1]:\n", d);
//			for(int i = 0; i <= n; i++)
//			{
//				for(auto x : qs[i][1])
//				printf("i=%lld, =%lld", i, x.id);
//				printf("\n");
//			}
			if(flag == 0)
			{
				
				
				
				for(int i = 1; i <= n; i++)
				{
					qs[i][1] = emp2;
				}
				impos[1] = 0;
	//			printf("impos[0]=%lld\n", impos[0]);
				for(int i = n; i >= impos[0]; i--)//last undefeated beast
				{
//					printf("Before i= %lld, I think st is the following:\n", i);
					for(int j = 1; j <= top; j++)
					{
//						printf("st[%lld]=%lld,%lld\n", j, st[j].first, st[j].second);
					}
					//id  :the No. of the query
					//fro :the starting energy
					//tim :the rest time
					//pre :the last stop
					//d   :the direction , 0means->,1means<-
					for(auto z : qs[i][0])
					{
	//					printf("+!!!!!\n");
						int l = 1, r = top, f = 0;
						
						while(l <= r)
						{
							int mid = (l + r) >> 1;
							if(z.fro - h[i] < st[mid].second)
							{
								l = mid + 1;
								f = mid;
							}
							else
							{
								r = mid - 1;
							}
						}
//						printf("0f=%lld\n", f);
						if(f == 0)
						{
							if(p == 7)
							{
						//		printf("&!!!!!\n");
							}
							ans[z.id] = h[upper_bound(x + 1, x + 1 + n, z.pre + z.tim) - x - 1] - h[i] + z.fro;
							tot++;
							continue;
						}
						f = st[f].first;
						if(x[f - 1] - z.pre > z.tim)
						{
							ans[z.id] = h[upper_bound(x + 1, x + 1 + n, z.pre + z.tim) - x - 1] - h[i] + z.fro;
							tot++;
							continue;
						}
						qs[f][1].push_back({z.id, z.fro, z.tim - (x[f - 1] - z.pre), i});
						impos[1] = max(impos[1], f);
	//					printf("f=%lld\n", f);
					}
					if(i == impos[0]) break;
					while(top != 0 and st[top].second < a[i] - h[i - 1])
					{
//						printf("I found the top is %lld\n", st[top].second);
						top--;
					}
	//				printf("top=%lld\n", top);
					top++;
					st[top] = {i, a[i] - h[i - 1]};
				}
				
				
				
	//			printf("~!!!!!!\n");
				flag = 1;
			}
			else if(d == 0)
			{
	//			printf("$!!!!\n");
				
				for(int i = 1; i <= n; i++)
				{
					qs[i][1] = emp2;
				}
				impos[1] = 0;
	//			printf("impos[0]=%lld\n", impos[0]);
				for(int i = n; i >= impos[0]; i--)//last undefeated beast
				{
//					printf("Before i= %lld, I think st is the following:\n", i);
//					for(int j = 1; j <= top; j++)
//					{
//						printf("st[%lld]=%lld,%lld\n", j, st[j].first, st[j].second);
//					}
					//id  :the No. of the query
					//fro :the starting energy
					//tim :the rest time
					//pre :the last stop
					//d   :the direction , 0means->,1means<-
					for(auto z : qs[i][0])
					{
						int l = 1, r = top, f = 0;
						
						while(l <= r)
						{
							int mid = (l + r) >> 1;
							if(z.fro - h[i] < st[mid].second)
							{
								l = mid + 1;
								f = mid;
							}
							else
							{
								r = mid - 1;
							}
						}
	//					printf("0f=%lld\n", f);
						if(f == 0)
						{
							ans[z.id] = h[upper_bound(x + 1, x + 1 + n, x[i + 1] + z.tim) - x - 1] - h[i] + z.fro;
							tot++;
							continue;
						}
						f = st[f].first;
						if(f == z.pre or x[f - 1] - x[i + 1] > z.tim)
						{
							ans[z.id] = h[z.pre - 1] - h[i] + z.fro;
							tot++;
							continue;
						}
	//					printf("I pushed %lld %lld\n", f, z.id);
						qs[f][1].push_back({z.id, z.fro, z.tim - (x[f - 1] - x[i + 1]), i});
						impos[1] = max(impos[1], f);
					}
					if(i == impos[0]) break;
					while(top != 0 and st[top].second < a[i] - h[i - 1])
					{
//						printf("I found the top is %lld\n", st[top].second);
						top--;
					}
//					printf("top=%lld\n", top);
					top++;
					st[top] = {i, a[i] - h[i - 1]};
				}
				
				
				
			}
			else
			{
	//			printf("imp[1]=%lld\n", impos[1]);
//				printf("#!!!\n");
				
				for(int i = 1; i <= n; i++)
				{
					qs[i][0] = emp2;
				}
				impos[0] = n + 1;
				for(int i = 1; i <= impos[1]; i++)
				{
					//id  :the No. of the query
					//fro :the starting energy
					//tim :the rest time
					//pre :the last stop
					//d   :the direction , 0means->,1means<-
					for(auto z : qs[i][1])
					{
						int l = 1, r = top, f = 0;
						while(l <= r)
						{
							int mid = (l + r) >> 1;
							if(z.fro + h[i - 1] < st[mid].second)
							{
								l = mid + 1;
								f = mid;
							}
							else
							{
								r = mid - 1;
							}
						}
	//					printf("1f=%lld\n", f);
						if(f == 0)
						{
							ans[z.id] = h[i - 1] - h[lower_bound(x + 1, x + 1 + n, x[i - 1] - z.tim) - x - 1] + z.fro;
							tot++;
							continue;
						}
						f = st[f].first;
						if(f == z.pre or x[i - 1] - x[f + 1] > z.tim)
						{
							ans[z.id] = h[i - 1] - h[z.pre] + z.fro;
							tot++;
							continue;
						}
						qs[f][0].push_back({z.id, z.fro, z.tim - (x[i - 1] - x[f + 1]), i});
						impos[0] = min(impos[0], f);
					}
					if(i == impos[1]) break;
					while(top != 0 and st[top].second < a[i] + h[i])
					{
						top--;
					}
					top++;
					st[top] = {i, a[i] + h[i]};
				}
				
				
				
			}
			
			
			
			
			d = !d;
		}
		
		for(int i = 1; i <= q; i++)
		{
			cout << ans[i] << " ";
		}
		cout << "\n";
	}
	return 0;
}


/*
0 1
6 6
8 2 1 1 1 1
-6 -4 -2 0 2 4
6 5 1
6 5 1
6 5 2
5 5 1000
6 5 1000
7 5 1000

*/

/*
fc E:\20261127\down\down\chord\chord1.out E:\20261127\down\down\chord\chord1.ans
fc E:\20261127\down\down\chord\chord2.out E:\20261127\down\down\chord\chord2.ans
fc E:\20261127\down\down\chord\chord3.out E:\20261127\down\down\chord\chord3.ans
fc E:\20261127\down\down\chord\chord4.out E:\20261127\down\down\chord\chord4.ans
fc E:\20261127\down\down\chord\chord5.out E:\20261127\down\down\chord\chord5.ans
fc E:\20261127\down\down\chord\chord6.out E:\20261127\down\down\chord\chord6.ans
*/