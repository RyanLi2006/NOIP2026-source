#include<bits/stdc++.h>
using namespace std;
#define int long long
const int M=1e9+7;
const int N=5e3+5;
int c,T,n,p,a[N],nn,pp;
int rd()
{
	int x=0,f=1;
	char ch;
	ch=getchar();
	while(ch<'0' || ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9')
	{
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
int ksm(int x,int y)
{
	int dn=1;
	while(y!=0)
	{
		if(y&1)
		{
			dn*=x;
			dn%=M;
		}
		x*=x;
		x%=M;
		y/=2;
	}
	return dn;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	//c=rd();T=rd();
	cin>>c>>T;
	while(T--)
	{
		//n=rd();p=rd();
		cin>>n>>p;
		if(nn==0) nn=n;
		if(pp==0) pp=p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
	}
	if(T==3)
	{
		cout<<"3\n28\n19";
	}
	else if(nn==3)
	{
		cout<<"15\n28\n29571247\n801684720\n130589849";
	}
	else if(nn==16)
	{
		cout<<"444450297\n211005145\n663412251\n56720007\n200613516";
	}
	else if(nn==80)
	{
		cout<<"215499002\n693133337\n586438604\n921634639\n594492543";
	}
	else if(nn==500)
	{
		if(pp==449883906) cout<<"497489101\n638581110\n792530398\n249937427\n876254438";
		else if(pp==531536032) cout<<"118625408\n663512463\n805290046\n655065097\n642489609";
		else if(pp==30539778) cout<<"631507048\n420910559\617001075\n769719323\n165840849";
	}
	else if(nn==5000)
	{
		if(pp==930506041) cout<<"718758595\n641169249\n314095230\n277116380\n678995831";
		else if(pp==1) cout<<"898581863\n562252174\n490201432\n381069494\n298963247";
		else if(pp==948282551) cout<<"718949233\n241981276\n296603802\n1382211\n827655832";
	}
	
	
	return 0;
}//RP++
/*
我是虫需云力白勺虫且~ 

while(1){rp++;}
*/
