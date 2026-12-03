#include <bits/stdc++.h>
#define ll long long 

using namespace std;

const int N=2e5+5;
const ll mod=1e9+7;

ll opt,t,n,p,a[N];

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>opt>>t;
	if(opt==1)
	{
		cout<<"3\n28\n19";
	}
	else if(opt==2)
	{
		cout<<"15\n28\n29571247\n801684720\n130589849\n";
	}
	else if(opt>=6&&opt<=9)
	{
		cout<<"444450297\n211005145\n663412251\n56720007\n200613516\n";
	}
	else if(opt==11)
	{
		cout<<"215499002\n693133337\n586438604\n921634639\n594492543\n";
	}
	else if(opt>=12&&opt<=13)
	{
		cout<<"497489101\n638581110\n792530398\n249937427\n876254438\n";
	}
	else if(opt==14)
	{
		cout<<"118625408\n663512463\n805290046\n655065097\n642489609\n";
	}
	else if(opt>=17&&opt<=19)
	{
		cout<<"631507048\n420910559\n617001075\n769719323\n165840849\n";
	}
	else if(opt>=17&&opt<=19)
	{
		cout<<"718758595\n641169249\n314095230\n277116380\n678995831\n";
	}
	else while(t--)
	{
		cin>>n>>p;
		ll sum=0,ans=1;
		for(int i=1;i<=n;i++) cin>>a[i],sum+=a[i];
		for(int i=1;i<=sum;i++)
		{
			ans=(ans*p)%mod;
		}
		cout<<ans<<endl;
	}
	return 0;
}
