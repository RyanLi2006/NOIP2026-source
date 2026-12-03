#include <iostream>
#include <cstring>


using namespace std;
typedef long long LL;
const int N = 5e5 + 10;
int c, t;
int a[N], x[N], dx[N];
bool st[N];



int main()
{
	freopen("brave7.in", "r", stdin);
	freopen("brave7.out", "w", stdout) ;
	scanf("%d%d", &c, &t);
	while(t -- )
	{
		int n, q;
		scanf("%d%d", &n, &q);
		for(int i = 1; i <= n; i ++ )
			scanf("%d", &a[i]);
		for(int i = 1; i <= n; i ++ )
		{
			scanf("%d", &x[i]);
			dx[i] = x[i] - x[i - 1];
		}
			
		while(q -- )
		{
			int b, y;
			LL r; 
			scanf("%d%d%lld", &b, &y, &r);
			x[0] = y;
			dx[1] = x[1] - y;
			int i;
			for(i = 1; i <= n; i ++ )
			{
				if(a[i] > b) break;
				b += a[i];
				r -= dx[i];
				if(r - dx[i + 1] < 0) break;
			}
			
			
			printf("%d", b);
			
		}
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
