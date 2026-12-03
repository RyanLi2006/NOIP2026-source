#include <bits/stdc++.h>
using namespace std;
const int maxn = 5e5 + 5;
int c,t;
int n,q;
long long a[maxn],x[maxn];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&q);
		memset(a,0,sizeof a);
		memset(x,0,sizeof x);
		long long a1[maxn] = {0},x1[maxn] = {0};
		for(int i = 1;i <= n;i++) scanf("%lld",&a[i]),a1[i] = a[i];
		for(int i = 1;i <= n;i++) scanf("%lld",&x[i]),x1[i] = x[i];
		long long b,y,r;
		while(q--)
		{
			scanf("%lld%lld%lld",&b,&y,&r);
			int head = 1;
			while(r > 0)
			{
				int next = 0;
				if(head == 1)
				{
					next = upper_bound(x + 1,x + 1 + n,y) - x;
					if(next == n + 1) break;
					if(a[next] > b && a[next-1] > b) break;
				}
				else
				{
					next = lower_bound(x + 1,x + 1 + n,y) - x;
					next--;
					if(next == 0) break;
					if(a[next] > b && a[next+1] > b) break;
				}
				if(abs(x[next] - y) > r) break;
				//cout << "下一个挑战怪兽" << next << endl;
				r -= abs(x[next] - y),y = x[next];
				if(b >= a[next]) b += a[next],a[next] = 0;
				else head ^= 1;
			}
			printf("%lld ",b);
			for(int i = 1;i <= n;i++) a[i] = a1[i],x[i] = x1[i];
		}
		printf("\n");
	}
	return 0;
}
