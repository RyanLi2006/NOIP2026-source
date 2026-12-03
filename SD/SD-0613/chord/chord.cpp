#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b,x,n,_a,m,j;//jb = na+m
long long ch(long long m,long long n,long long a,long long j)
{
	if(m==0) return 0;
	n-=j;
	if(n==0)
	{
		return -2;
	}
	for(int i = 0;i<n;i++)
	{
		n-=i;
		m+=a*i;
		if(m%n==0) return m/n;
		n+=i;
		m-=a*i;
	}
	return -1;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	for(int i = 1;i<=t;i++)
	{
		cin >> a >> b;
		x = 0;
		if(a>b) 
		{
			_a = a;
			a = b;
			b = _a;
		}
		j = 1;
		while(1)
		{
			b *= j;//b为j*b 
			m = b%a;//jb=na+m
			n = (b-m)/a;//jb=na+m
			x = ch(m,n,a,j);//x = (m+a*i)/(n-i-j)
			if(x==-1)
			{
				j++;//b加一倍，重算 
				continue;
			}
			else if(x==-2)
			{
				j=a/m;//n过小，快进
				if(m*j<a) j++;//保证n>j 
				continue;
			}
			else
			{
				//cout <<"m,n,a,j,x=" << m << " " << n << " " << a << " " << j << " " << x << endl;
				//cout << "b+x=" << b+x << endl;
				cout << b+j*x << endl;
				break;
			}
		}
	}
	return 0;
}
