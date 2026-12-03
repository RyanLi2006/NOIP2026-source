#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int MAXN = 600010;
LL a[MAXN][4] , b[MAXN][4] , gongji , head , head1 , q , n , a1[MAXN][2] , y , r , t , tail , tail1 , c , toward , maxx , minx;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	cin >> c >> t;
	for(int i = 1; i <= t; i++)
	{
		cin >> n >> q;
		for(int j = 1; j <= n; j++)
		{
			cin >> a1[j][0];
		}
		for(int j = 1; j <= n; j++)
		{
			cin >> a1[j][1];
		}
		a[1][0] = a1[1][0];
		a[1][1] = a1[1][1];
		a[1][2] = -1;
		a[1][3] = -1;
		head = tail = 1;
		for(int j = 2; j <= n; j++)
		{
			a[j][0] = a1[j][0];
			a[j][1] = a1[j][1];
			LL p = head;
			while(p != -1 && a[p][1] < a[j][1])
			{
				p = a[p][3];
			}
			if(p == head)
			{
				a[j][3] = p;
				a[j][2] = -1;
				a[p][2] = j;
				head = j; 
			}
			else if(p == -1)
			{
				a[tail][3] = j;
				a[j][2] = tail;
				a[j][3] = -1;
				tail = j;
			}
			else
			{
				a[j][3] = p;
				a[j][2] = a[p][2];
				a[a[p][2]][3] = j;
				a[p][2] = j;
			}
		}
		minx = a[head][1];
		maxx = a[tail][1];
		for(int j = 1; j <= q; j++)
		{
			cin >> gongji >> y >> r;
			//cout << '!';
			if(y > maxx)
			{
				cout << gongji << ' ';
				continue;
			}
			memcpy(b , a , sizeof(a));
			head1 = head; tail1 = tail;
			LL p = head1;
			while(p != -1 && b[p][1] < y)
			{
				p = a[p][3];
			}
			if(r >= b[p][1] - y)
			{
				r -= b[p][1] - y;
			}
			else
			{
				cout << gongji << ' ';
				continue;
			}
			y = p;
			if(b[p][0] <= gongji)
			{
				gongji += b[p][0];
				b[b[p][2]][3] = b[p][3];
				b[b[p][3]][2] = b[p][2];
				if(p == head1)
				{
					head1 = b[p][3];
				}
				toward = 1;
			}
			else
			{
				toward = -1;
				if(p == minx)
				{
					cout << gongji << ' ';
					continue;
				}
			}
			//cout << toward;
			/*
			cout << toward;
			p = head1;
			for(int i = 1; i <= 5; i++)
			{
				for(int j = 0; j <= 3; j++)
				{
					cout << b[i][j] << ' ';
				}
				cout << '\n';
			}
			p = head1;
			cout << p;
			while(p != -1)
			{
				cout << "!!!";
				cout << b[p][1] << ' ';
				p = b[p][3];
			}*/
			LL cnt = 0;
			while(r >= 0)// &&cnt <= 10)
			{
				if(toward == 1)
				{
					//cout << r << ' ';
					LL rey = y;
					y = b[y][3];
					if(y == -1)
					{
						cout << gongji << ' ';
						break;
					}
					if(r >= b[y][1] - b[rey][1])
					{
						r -= b[y][1] - b[rey][1];
					}
					else
					{
						r -= b[y][1] - b[rey][1];
						cout << gongji << ' ';
						continue;
					}
					if(b[y][0] <= gongji)
					{
						gongji += b[y][0];
						b[b[y][2]][3] = b[y][3];
						b[b[y][3]][2] = b[y][2];
						if(y == head1)
						{
							head1 = b[p][3];
						}
						if(y == maxx)
						{
							cout << gongji << ' ';
							break;
						}
					}
					else
					{
						toward = - toward;
						cnt++;
					}
				}
				else if(toward == -1)
				{
					//cout << r << ' ';
					LL rey = y;
					y = b[y][2];
					if(y == -1)
					{
						//cout << '!';
						cout << gongji << ' ';
						break;
					}
					//cout << rey << ' ' << y;
					if(r >= b[rey][1] - b[y][1])
					{
						r -= b[rey][1] - b[y][1];
					}
					else
					{
						r -= b[rey][1] - b[y][1];//cout << '!';
						cout << gongji << ' ';
						continue;
					}
					if(b[y][0] <= gongji)
					{
						gongji += b[y][0];
						b[b[y][2]][3] = b[y][3];
						b[b[y][3]][2] = b[y][2];
						if(y == head1)
						{
							head1 = b[p][3];
						}
						if(y == minx)
						{
							//cout << '!';
							cout << gongji << ' ';
							break;
						}
					}
					else
					{
						toward = - toward;
						cnt++;
					}
				}
				//cnt++;
				//cout << cnt;
				if(cnt >= 4)
				{
					//cout << '!';
					cout << gongji << ' ';
					break;
				}
			}
		}
		cout << '\n';
	}
	return 0;
}
//big#Surprise@26
/*
1 1
5 0
1 1 1 1 1
5 3 1 4 2

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/