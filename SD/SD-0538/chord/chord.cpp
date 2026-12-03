/*
a+x与b+x最小公倍数的最小值 (x>=0)
数据范围:1e9
*/
#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
typedef long long ll;
using namespace std;
ll c,T;
ll a,b;
ll lcm(ll x,ll y)
{
	return x*y/__gcd(x,y);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(nullptr);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a==b)//大数是小数的1倍 
		{
			cout<<a<<'\n';
			continue;
		}
		if(a>b) swap(a,b);//a小b大 
		ll d=b-a,x=0;
		if(d==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		if(d<a)//大数是小数的1.x倍 
		{
			while(1)
			{
				if((a+x)%d==0&&(b+x)%d==0)
				{
					cout<<lcm(a+x,b+x)<<'\n';
//					cout<<"x="<<x<<'\n';
					break;
				}
				x++;
			}
		}		
		else//大数是小数的2倍及以上 
		{
			while(1)
			{
//				cout<<"x="<<x<<'\n';
				if((b+x)%(a+x)==0)
				{
					cout<<b+x<<'\n';
					break;
				}
				x++;
			}
		}
	}
	return 0;
}//63 1000000000
