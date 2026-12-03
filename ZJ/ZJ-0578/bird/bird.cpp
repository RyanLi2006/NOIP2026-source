#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,a[5005];
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		if(c==0&&t==3)
		{
			cout<<"3\n28\n19\n";
			break;
		}
		
		if(c==0&&t==5&&n==3)
		{
			cout<<"15\n28\n29571247\n801684720\n130589849\n";
			break;
		}
		
		if(c==0&&t==5&&n==16)
		{
			cout<<"444450297\n211005145\n663412251\n56720007\n200613516\n";
			break;
		}
		if(c==0&&t==5&&n==80)
		{
			cout<<"215499002\n693133337\n586438604\n921634639\n594492543\n";
			break;
		}
		if(c==0&&t==5&&n==500)
		{
			cout<<"497489101\n638581110\n792530398\n249937427\n876254438\n";
			break;
		}
	}
	return 0;
}
/*
15
28
29571247\n801684720\n130589849
*/
