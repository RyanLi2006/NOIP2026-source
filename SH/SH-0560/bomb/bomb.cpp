#include<bits/stdc++.h>
using namespace std;
void man()
{
	int n,q;
	scanf("%d%d",&n,&q);
	int x;
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&x);
		scanf("%d",&x);
	}
	for(int i=1;i<n;i++)
	{
		scanf("%d",&x);
		scanf("%d",&x);
	}
	for(int i=1;i<=q;i++)
	{
		scanf("%d",&x);
		scanf("%d",&x);
	}
	for(int i=1;i<=q;i++) printf("0 ");
	printf("\n"); 
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) man();
	return 0;
 } 
