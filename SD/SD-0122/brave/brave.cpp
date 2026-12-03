#include<bits/stdc++.h>
using namespace std;
template < typename T > void read(T &Read_)
{
	Read_ = 0; char ch = getchar(); bool sgn = 0;
	while(!isdigit(ch)) { sgn |= (ch == '-'); ch = getchar(); }
	while(isdigit(ch)) { Read_ = (Read_ << 3) + (Read_ << 1) + ch - '0'; ch = getchar(); }
	if(sgn) { Read_ = -Read_; }
}
template < typename T > void print(T Print_)
{
	char st[25]; int top = 0;
	if(Print_ < 0) { putchar('-'); Print_ = -Print_; }
	do { st[++top] = Print_ % 10 + '0'; Print_ /= 10; } while(Print_);
	while(top) { putchar(st[top--]); }
}
int n , q;
long long a[500005] , qzh[500005];
long long st1[500005][20] , st2[500005][20];
int Log2[500005];
long long pos[500005];
long long query1(int l , int r)
{
	int d = Log2[r - l + 1];
	return max(st1[l][d] , st1[r - (1 << d) + 1][d]);
}
long long query2(int l , int r)
{
	int d = Log2[r - l + 1];
	return max(st2[l][d] , st2[r - (1 << d) + 1][d]);
}
int calcR(long long b , long long l)
{
	// 以 b 攻击力和起始 l 位置向右，能达到的最右侧 
	// b + qzh[r - 1] - qzh[l - 1] < a[r] 即失败 
	// b - qzh[l - 1] < a[r] - qzh[r - 1] 即失败 
	//if(query1(l , n) <= b - qzh[l - 1]) { return n + 1; }
	int L = l , R = n , ans = l - 1;
	while(L <= R)
	{
		int mid = (L + R) >> 1;
		if(query1(l , mid) <= b - qzh[l - 1]) { ans = mid; L = mid + 1; }
		else { R = mid - 1; }
	}
	return ans;
}
int calcL(long long b , long long r)
{
	// 以 b 攻击力和起始 r 位置向左，能达到的最左侧 
	// b + qzh[r] - qzh[l] < a[l] 即失败 
	// b + qzh[r] < a[l] + qzh[l] 即失败 
	//if(query2(1 , r) <= b + qzh[r]) { return 0; }
	int L = 1 , R = r , ans = r + 1;
	while(L <= R)
	{
		int mid = (L + R) >> 1;
		if(query2(mid , r) <= b + qzh[r]) { ans = mid; R = mid - 1; }
		else { L = mid + 1; }
	}
	return ans;
}
void solve()
{
	read(n);
	read(q);
	for(int i = 1 ; i <= n ; i++)
	{
		read(a[i]);
		qzh[i] = qzh[i - 1] + a[i];
		st1[i][0] = a[i] - qzh[i - 1];
		st2[i][0] = a[i] + qzh[i];
	}
	for(int i = 1 ; i <= n ; i++)
	{
		read(pos[i]);
	}
	for(int i = 1 ; (1 << i) <= n ; i++)
	{
		for(int j = 1 ; j + (1 << i) - 1 <= n ; j++)
		{
			st1[j][i] = max(st1[j][i - 1] , st1[j + (1 << (i - 1))][i - 1]);
			st2[j][i] = max(st2[j][i - 1] , st2[j + (1 << (i - 1))][i - 1]);
		}
	}
	//cout << calcR(6 , 3) << endl;
	for(int i = 1 ; i <= q ; i++)
	{
		long long b , y , Time;
		read(b);
		read(y);
		read(Time);
		if(y > pos[n])
		{
			print(b);
			putchar(" \n" [i == q]);
			continue;
		}
		int now = lower_bound(pos + 1 , pos + n + 1 , y) - pos;
		bool dx = 1; // 当前方向
		int kL = now , kR = now - 1; // 当前已击败区间 
		while(Time >= 0 && (b >= a[kL - 1] || b >= a[kR + 1]))
		{
			if(dx) // 向右 
			{
				int nowR = calcR(b , kR + 1);
				if(nowR == n) // 可以打完 
				{
					if(Time >= pos[n] - y)
					{
						b += qzh[n] - qzh[kR];
						break;
					}
					else
					{
						int p2 = upper_bound(pos + 1 , pos + n + 1 , y + Time) - pos - 1;
						if(p2 > kR) // 保证能走到 
						{
							b += qzh[p2] - qzh[kR];
						}
						break;
					}
				}
				else
				{
					if(Time >= pos[nowR + 1] - y)
					{
						b += qzh[nowR] - qzh[kR];
						kR = nowR;
						Time -= pos[nowR + 1] - y;
						y = pos[nowR + 1];
						dx ^= 1;
					}
					else
					{
						int p2 = upper_bound(pos + 1 , pos + n + 1 , y + Time) - pos - 1;
						if(p2 > kR) // 保证能走到 
						{
							b += qzh[p2] - qzh[kR];
						}
						break;
					}
				}
			}
			else
			{
				int nowL = calcL(b , kL - 1);
				//cout << nowL << endl;
				if(nowL == 1) // 可以打完 
				{
					if(Time >= y - pos[1])
					{
						b += qzh[kL - 1];
						break;
					}
					else
					{
						int p2 = lower_bound(pos + 1 , pos + n + 1 , y - Time) - pos - 1;
						//cout << p2 << ' ' << y - Time << endl;
						if(p2 < kL - 1) // 保证能走到 
						{
							b += qzh[kL - 1] - qzh[p2];
						}
						break;
					}
				}
				else
				{
					if(Time >= y - pos[nowL - 1])
					{
						b += qzh[kL - 1] - qzh[nowL - 1];
						kL = nowL;
						Time -= y - pos[nowL - 1];
						y = pos[nowL - 1];
						dx ^= 1;
					}
					else
					{
						int p2 = lower_bound(pos + 1 , pos + n + 1 , y - Time) - pos - 1;
						if(p2 < kL - 1)
						{
							b += qzh[kL - 1] - qzh[p2];
						}
						break;
					}
				}
			}
			//cout << dx << ' ' << b << ' ' << kL << ' ' << kR << ' ' << y << ' ' << Time << '\n';
		}
		print(b);
		putchar(" \n" [i == q]);
	}
}
signed main()
{
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	Log2[0] = -1;
	for(int i = 1 ; i <= 500000 ; i++)
	{
		Log2[i] = Log2[i >> 1] + 1;
	}
	int c , t;
	read(c);
	read(t);
	while(t--)
	{
		solve();
	}
	return 0;
}
