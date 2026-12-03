#include <iostream>
#include <algorithm>
using namespace std;
long long c,t,n,q,b,y,r;
struct monster
{
	int a;
	int x;
} m[500010];
int s[500010];
struct delta
{
	int value;
	int pos;
} d[500010];
char specific[] = {' ','A','A','B','A','A','A',' ',' ',' ','B','B','B',' ',' ','C','C','C','D','D',' ',' ',' ',' ',' ',' '};
int main()
{
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	cin >> c >> t;
	s[0] = 0;
	while(t--)
	{
		cin >> n >> q;
		for(int i=1;i<=n;i++)
		{
			cin >> m[i].a;
			if(specific[c] == 'C')
			{
				s[i] = s[i-1] + m[i].a;
				d[i].value = m[i].a - s[i-1];
				d[i].pos = i;
			}
		}
		for(int i=1;i<=n;i++)
		{
			cin >> m[i].x;
		}
		for(int i=1;i<=q;i++)
		{
			cin >> b >> y >> r;
			if(specific[c] == 'C')
			{
				for(int i=1;i<=n+1;i++)
				{
					if(i == n+1)
					{
						cout << b + s[n] << ' ';
						break;
					}
					if(b < d[i].value || m[i].x - y > r)
					{
						cout << b + s[i-1] << ' ';
						break;
					}
				}
				continue;
			}
			int dir = 1;
			int left = 0;
			int right = n+1;
			while(left + 1 < right)
			{
				if(y < m[(left + right) / 2].x)
				{
					right = (left + right) / 2;
				}
				else
				{
					left = (left + right) / 2;
				}
			}
			while(r > 0)
			{
				if(b < m[right].a && b < m[left].a) break;
				if(dir > 0)
				{
					if(r < m[right].x - y) break;
					if(right > n) break;
					r -= m[right].x - y;
					y = m[right].x;
					if(m[right].a > b)
					{
						dir *= -1;
					}
					else
					{
						b += m[right].a;
						right++;
					}
				}
				else
				{
					if(r < y - m[left].x) break;
					if(left < 1) break;
					r -= y - m[left].x;
					y = m[left].x;
					if(m[left].a > b)
					{
						dir *= -1;
					}
					else
					{
						b += m[left].a;
						left--;
					}
				}
			}
			cout << b << ' ';
		}
		cout << endl;
	}
	return 0;
}
