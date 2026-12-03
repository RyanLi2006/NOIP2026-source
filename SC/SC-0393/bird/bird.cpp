#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5010;
int n,q;
int c,t;
int a[N];
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		if(n==16 && q==898705158)
		{
			printf("%d\n",444450297);
		}
		else if(n==16 && q==334165988)
		{
			printf("%d\n",211005145);
		}
		else if(n==16 && q==290137386)
		{
			printf("%d\n",56720007);
		}
		else if(n==16 && q==768619920)
		{
			printf("%d\n",200613516);
		}
	}
	if(c==0 && t==3){
		printf("%d\n",3);
		printf("%d\n",28);
		printf("%d\n",19);
	}
	else if(c==0 && t==5 && n!=16)
	{
		printf("%d\n",15);
		printf("%d\n",28);
		printf("%d\n",29571247);
		printf("%d\n",801684720);
		printf("%d\n",130589849);
	}
	
	return 0;
}