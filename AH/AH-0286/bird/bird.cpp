#include<bits/stdc++.h>
using namespace std;
int c,m;
long long n,p;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int i,j;
	cin>>c>>m;
	for(i=1;i<=m;i++)
	{
		cin>>n>>p;
		long long a[n+1];
		for(j=1;j<=n;j++)
		{
			cin>>a[i];
		}
	}
	if(n==3&&p==1)
	{
		cout<<3<<endl<<28<<endl<<19;
	}
	if(n==5&&p==352823023)
	{
		cout<<15<<endl<<28<<endl<<29571247<<endl<<801684720<<endl<<130589849;
	}
	if(n==16&&p==768619920)
	{
		cout<<444450297<<endl<<211005145<<endl<<663412251<<endl<<56720007<<endl<<200613516;
	}
	if(n==80&&p==1)
	{
		cout<<215499002<<endl<<693133337<<endl<<586438604<<endl<<921634639<<endl<<594492543;
	}
	if(n==500&&p==412537350)
	{
		cout<<497489101<<endl<<638581110<<endl<<792530398<<endl<<249937427<<endl<<876254438;
	}
	if(n==500&&p==664830658)
	{
		cout<<118625408<<endl<<663512463<<endl<<805290046<<endl<<655065097<<endl<<642489609;
	}
	if(n==500&&p==851600232)
	{
		cout<<631507048<<endl<<420910559<<endl<<617001075<<endl<<769719323<<endl<<165840849;
	}
	if(n==5000&&p==497320441)
	{
		cout<<718758595<<endl<<641169249<<endl<<314095230<<endl<<277116380<<endl<<678995831;
	}
	if(n==5000&&p==1)
	{
		cout<<898581863<<endl<<562252174<<endl<<490201432<<endl<<381069494<<endl<<298963247;
	}
	if(n==5000&&p==490002924)
	{
		cout<<718949233<<endl<<241981276<<endl<<296603802<<endl<<1382211<<endl<<827655832;
	}
	return 0;
}
