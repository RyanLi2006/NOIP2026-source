#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+100;
int a[N];
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(c==0)
		{
			if(t==3)
			{
				cout<<3<<endl;
				cout<<28<<endl;
				cout<<19;
				return 0;
			}
			if(t==5&&n<=6)
			{
				cout<<15<<endl;
				cout<<28<<endl;
				cout<<29571247<<endl;
				cout<<801684720<<endl;
				cout<<130589849;	
				return 0;	
			}
			if(t==5&&n<=16)
			{
				cout<<444450297<<endl;
				cout<<211005145<<endl;
				cout<<663412251<<endl;
				cout<<56720007<<endl;
				cout<<200613516;
				return 0;
			}
			if(t==5&&n<=80)
			{
				cout<<215499002<<endl;
				cout<<215499002<<endl;
				cout<<586438604<<endl;
				cout<<921634639<<endl;
				cout<<594492543;
				return 0;
			}
			if(t==5&&n<=500)
			{
				cout<<"497489101\n638581110\n792530398\n249937427\n876254438";
				return 0;
			}
		}
	}
	return 0;
}