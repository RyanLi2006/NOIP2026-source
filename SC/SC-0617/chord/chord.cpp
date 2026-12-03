#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+5,M=4e4+5;
int a,b,n,c,ans,tmp;
int num[N],t;
main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	num[1]=2;
	t=1;
	bool flg=0;
	for(int i=3;i<=M;i++)
	{
		flg=0;
		for(int j=1;j<=t;j++)
		{
			if(i%num[j]==0)
			{
				flg=1;
				break;
			}
		}
		if(!flg)num[++t]=i;
	}
	cin>>c>>n;	
	for(int i=1;i<=n;i++)
	{
		cin>>a>>b;
		if(a>b)swap(a,b);
		tmp=b-a;
		ans=a*b/__gcd(a,b);
		if(b%a==0)
		{
			cout<<b<<"\n";
			continue;
		}
		if(tmp==1)
		{
		
			cout<<ans<<"\n";
			continue;
		}
		if(tmp<=1e4)
		{
			if(a<tmp)
			{
				while(tmp%a!=0)
				{
					a++,b++;
				}
			}
			cout<<a*b/__gcd(a,b)<<"\n";
			continue;
		}
		flg=0;
		for(int j=1;j<=t;j++)
		{
			if(tmp%num[j]==0&&tmp/num[j]>a)
			{
				int k=(tmp/num[j]);
				b+=k-a;
				a=k;
				cout<<a*b/__gcd(a,b)<<"\n";
				flg=1;
				continue;
			}
		}
		if(flg)continue;
		int k=(a/tmp+1)*tmp;
		b+=k-a;
		a=k;
		ans=a*b/__gcd(a,b);
		cout<<ans<<"\n";
	}
	return 0;
}//你出数学题，你赢了
/*
偶遇数学题
一个小时卡T1
老了就退网
*/