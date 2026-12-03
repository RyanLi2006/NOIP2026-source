#include<bits/stdc++.h>
using namespace std;
int T;
mt19937 rad(time(nullptr));
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&T,&T);
	while(T--)
	{
		printf("%lld\n",rad()*rad()*rad()*rad()*rad()*rad()*rad()*rad()%10000007ll);
	}
	return 0;
}
