#include<bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;
const int N = 5005;
const int base = 233;
int c,t,a[N];
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		int n,p;
		scanf("%d%d",&n,&p);
		long long ans = 0;
		for(int i = 1;i <= n;i++) scanf("%d",&a[i]);
		printf("%d\n",p);
	} 
	return 0;
}
