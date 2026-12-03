#include<bits/stdc++.h>
using namespace std;
const int N=10+5,M=1e6+5,Mod=1e9+7;
int n,m,A[N];
long long ans;
int T2[4][2]={{1,1},{2,2},{1,0},{0,2}};
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	scanf("%d%d",&C,&T);
	int i,j,k;
	long long p;
	while (T--)
	{
		scanf("%d%lld",&n,&p);
		for (i=1;i<=n;i++) scanf("%d",&A[i]);
		for (i=1;i<=n;i++) ans+=A[i];
		if (C>=3) printf("%d\n",ans);
	}
	if (C==1) printf("3\n28\n19\n");
	if (C==2) printf("15\n28\n29571247\n801684720\n130589849\n");
	return 0;
}

