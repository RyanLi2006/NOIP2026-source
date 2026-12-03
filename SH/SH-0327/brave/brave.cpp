#include<iostream>
#include<algorithm>

using namespace std;
typedef long long ll;

const int N = 500005;
const int M = 1e9 + 5;

int b,y;
ll r;
int c,t,n,q,pos;
int earlyfinish = 0;
int monatt;
bool ismon[M] = {false};
struct monster
{
	int a;
	int x;
}mon[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		for(int i = 1;i <= n;i++)
		{
			cin >> mon[i].a;
		}
		for(int i = 1;i <= n;i++)
		{
			cin >> mon[i].x;
			ismon[mon[i].x] = true;
		}
		for(int i = 1;i <= n;i++)
		{
			for(int j = i+1;j <= n;j++)
			{
				if(mon[i].x > mon[j].x)
				{
					swap(mon[i],mon[j]);
				}
			}
		}
		while(q--)
		{
			earlyfinish = 0;
			cin >> b >> y >> r;
			if(y > mon[n].x)
			{
				cout << b << " ";
				earlyfinish = 1;
				continue;
			}
			for(int i = 1;i <= n;i++)
			{
				if((y > mon[i].x) && (y < mon[i+1].x))
				{
					if((b < mon[i].a) && (b < mon[i+1].a))
					{
						cout << b << " ";
						earlyfinish = 1;
						continue;
					}
				}
			}
			bool forward = true;
			pos = y;
			while(r--)
			{
				if(forward == true)
				{
					pos++;
					if(pos > mon[n].x)
					{
						cout << b << " ";
						earlyfinish = 1;
						break;
					}
					if(ismon[pos] == false)
					{
						continue;
					}
					else
					{
						for(int i = 1;i <= n;i++)
						{
							if(mon[i].x == pos)
							{
								if(b >= mon[i].a)
								{
									b += mon[i].a;
									break;
								}
								else
								{
									forward = false;
									break;
								}
							}
						}
						continue;
					}
				}
				if(forward == false)
				{
					pos--;
					if(pos < mon[1].x)
					{
						cout << b << " ";
						earlyfinish = 1;
						break;
					}
					if(ismon[pos] == false)
					{
						continue;
					}
					else
					{
						for(int i = 1;i <= n;i++)
						{
							if(mon[i].x == pos)
							{
								if(b >= mon[i].a)
								{
									b += mon[i].a;
								}
								else
								{
									forward = true;
								}
							}
						}
					}
				}
			}
			if(earlyfinish == 0)
			{
				cout << b << " ";
			}
		}
		cout << endl;
	}
	return 0;
} 
