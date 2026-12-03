#include <iostream>
#include <cstdio>
#include <math.h>
using namespace std;

const long long MOD = 1e9 + 7;
const int MAXN = 5090;

int n,p;
int a[MAXN] = {},b[MAXN] = {};
long long res = 0;

unsigned long long mpower(unsigned long long u,unsigned long long v)
{
	if(v == 1)
	{
		return u;
	}
	if(v == 0)
	{
		return 1;
	}
	
	unsigned long long res = mpower(u,v/2);
	res *= res;
	if(v % 2 == 1)
	{
		res *= u;
	}
	
	
	return res;
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	int C,T;
	cin >> C >> T;
	while(T--)
	{
		cin >> n >> p;
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i];
		}
		
		res = 0;
		for(unsigned long long i = 0;i <= mpower((unsigned long long)n + 1,(unsigned long long)n) - 1;i++)
		{
			int num = i;
			int lst = MAXN;
			long long sum = 0;
			int c = 0;
			for(int j = 1;j <= n;j++)
			{
				b[j] = num % (n + 1);
				num /= (n + 1);
				if(b[j] == j)
				{
					for(int k = lst;k <= j;k++)
					{
						if(b[j] < b[k] && b[k] != a[k] && b[k] != 0)
						{
							c = 1;
							break;
						}
					}
					lst = j;
				}
				if(c)
				{
					break;
				}
				sum += b[j];
			}
			res += mpower(p,sum);
		}
		cout << res << endl;
	}
	
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}
