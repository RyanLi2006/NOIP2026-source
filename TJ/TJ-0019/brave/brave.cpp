#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 5e5 + 10;
const int KM = 1e3 + 10;

struct Node
{
	int a;
	int x;
};

struct nodes
{
	int len;
	int minl;
	int minr;
	int sum;
};

Node s[N];

vector <pair <int , int> > v;
int belong[N];
nodes kuai[KM];

inline void init()
{
	v.clear();
}

inline int check1(int n , int x)
{
	int l = 0;
	int r = n;
	while(l < r)
	{
		int mid = (l + r) >> 1;
		if(s[v[mid].first].x <= x && x <= s[v[mid].second].x)
		{
			return mid;
		}
		else if(s[v[mid].second].x < x)
		{
			l = mid + 1;
		}
		else
		{
			r = mid;
		}
	}
	return l;
}

inline int check2(int k , int x)
{
	int l = v[k].first;
	int r = v[k].second;
	while(l < r)
	{
		int mid = (l + r) >> 1;
		if(s[mid].x < x)
		{
			l = mid + 1;
		}
		else
		{
			r = mid;
		}
	}
	return l;
}

signed main()
{
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	
	int c , T;
	scanf("%lld %lld" , &c , &T);
	int n , q;
	int b , y , r;
	while(T--)
	{
		scanf("%lld %lld" , &n , &q);
		for(int i = 1 ; i <= n ; i++)
		{
			scanf("%lld" , &s[i].a);
		}
		for(int i = 1 ; i <= n ; i++)
		{
			scanf("%lld" , &s[i].x);
		}
		init();
		int t = sqrt(n);
		int qcnt = -1;
		for(int i = 1 ; ;)
		{
			pair <int , int> use;
			use.first = i;
			use.second = min(i + t , n);
			v.push_back(use);
			qcnt++;
			if(use.second == n)
			{
				break;
			}
			i = i + t + 1;
			continue;		
		}
		int id = 0;
		for(int i = 1 ; i <= n ; i++)
		{
			if(v[id].second < i)
			{
				id++;
			}
			belong[i] = id;
		}
		for(int i = 0 ; i <= qcnt ; i++)
		{
			int cnt = 0;
			for(int j = v[i].first ; j <= v[i].second ; j++)
			{
				cnt += s[j].a;
			}
			kuai[i].sum = cnt;
			kuai[i].len = s[v[i].second].x - s[v[i].first].x;//from tail to head
			cnt = 0;
			int minn = 0;
			for(int j = v[i].first ; j <= v[i].second ; j++)
			{
				if(minn + cnt >= s[j].a)
				{
					cnt += s[j].a;
				}
				else
				{
					minn = s[j].a - cnt;
					cnt += s[j].a;
				}
			}
			kuai[i].minl = minn;
			cnt = 0;
			minn = 0;
			for(int j = v[i].second ; j >= v[i].first ; j--)
			{
				if(minn + cnt >= s[j].a)
				{
					cnt += s[j].a;
				}
				else
				{
					minn = s[j].a - cnt;
					cnt += s[j].a;
				}
			}
			kuai[i].minr = minn;
		}
		while(q--)
		{
			scanf("%lld %lld %lld" , &b,  &y , &r);//hurt pls times
			if(y > s[n].x)
			{
				printf("%lld " , b);
				continue;
			}
			int k = check1(qcnt , y);
			int lk , rk , ln , rn;
			int to = 1;//1 right 0 left
			if(s[v[k].first].x > y)
			{
				lk = k - 1;
				rk = k;
				ln = (lk == -1 ? -1 : v[lk].second);
				rn = v[rk].first;
			}
			else
			{
				lk = rk = k;
				int usek = check2(k , y);
				rn = usek;
				ln = usek - 1;
			}
			while(r > 0)
			{
				if(to == 1)
				{
					r -= s[rn].x - y;
					y = s[rn].x;
					if(r < 0)
					{
						break;
					}
					if(rn == v[rk].first)
					{
						if(b >= kuai[rk].minl && (r - kuai[rk].len >= 0))
						{
							r -= kuai[rk].len;
							b += kuai[rk].sum;
							y = s[v[rk].second].x;
							rn = v[rk].second + 1;
							rk++;
							if(rk > qcnt)
							{
								r = 0;
								break;
							}
						}
						else
						{
							bool flag = false;
							for(rn ; ;)
							{
								if(r - s[rn].x + y < 0)
								{
									break;
								}
								r -= s[rn].x - y;
								y = s[rn].x;
								if(s[rn].a > b)
								{
									to = 0;
									if(ln == -1 || s[ln].a > b)
									{
										flag = true;
										break;
									}
									else
									{
										break;
									}
								}
								else
								{
									b += s[rn].a;
									y = s[rn].x;
									if(rn == v[rk].second)
									{
										rk++;
										rn++;
										if(rk > qcnt)
										{
											flag = true;
										}
										break;
									}
									else
									{
										rn++;
									}
								}
							}
							if(flag)
							{
								break;
								r = 0;
							}
						}
					}
					else
					{
						bool flag = false;
						for(rn ; ;)
						{
							if(r - s[rn].x + y < 0)
							{
								break;
							}
							r -= s[rn].x - y;
							y = s[rn].x;
							if(s[rn].a > b)
							{
								to = 0;
								if(ln == -1 || s[ln].a > b)
								{
									flag = true;
									r = 0;
									break;
								}
								else
								{
									break;
								}
							}
							else
							{
								b += s[rn].a;
								y = s[rn].x;
								if(rn == v[rk].second)
								{
									rk++;
									rn++;
									if(rk > qcnt)
									{
										flag = true;
									}
									break;
								}
								else
								{
									rn++;
								}
							}
						}
						if(flag)
						{
							r = 0;
							break;
						}
					}
				}
				else
				{
					r -= y - s[ln].x;
					y = s[ln].x;
					if(r < 0)
					{
						break;
					}
					if(ln == v[lk].second)
					{
						if(b >= kuai[lk].minr && (r - kuai[lk].len >= 0))
						{
							r -= kuai[lk].len;
							b += kuai[lk].sum;
							y = s[v[lk].first].x;
							ln = v[lk].first - 1;
							lk--;
							if(lk == -1)
							{ 
								r = 0;
								break;
							}
						}
						else
						{
							bool flag = false;
							for(ln ; ;)
							{
								if(r + s[ln].x - y < 0)
								{
									flag = true;
									break;
								}
								r -= -s[ln].x + y;
								y = s[ln].x;
								if(s[ln].a > b)
								{
									to = 1;
									if(s[rn].a > b)
									{
										flag = true;
										break;
									}
									else
									{
										break;
									}
								}
								else
								{
									b += s[ln].a;
									y = s[ln].x;
									if(ln == v[lk].first)
									{
										lk--;
										ln--;
										if(lk == -1)
										{
											flag = true;
										}
										break;
									}
									else
									{
										ln--;
									}
								}
							}
							if(flag)
							{
								r = 0;
								break;
							}
						}
					}
					else
					{
						bool flag = false;
						for(ln ; ;)
						{
							if(r + s[ln].x - y < 0)
							{
								flag = true;
								break;
							}
							r -= -s[ln].x + y;
							y = s[ln].x;
							if(s[ln].a > b)
							{
								to = 1;
								if(s[rn].a > b)
								{
									flag = true;
									break;
								}
								else
								{
									break;
								}
							}
							else
							{
								b += s[ln].a;
								y = s[ln].x;
								if(ln == v[lk].first)
								{
									lk--;
									ln--;
									if(lk == -1)
									{
										flag = true;
									}
									break;
								}
								else
								{
									ln--;
								}
							}
						}
						if(flag)
						{
							r = 0;
							break;
						}
					}
				}
			}
			printf("%lld " , b);
		}
		printf("\n");
	}

	return 0;
}
