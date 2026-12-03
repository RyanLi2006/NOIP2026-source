#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
int Lcm(int a,int b)
{
	return a*b/__gcd(a,b);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
//	T=1;
	while(T--)
	{
//		a=7;
//		b=31;
//		a=9,b=9;
		cin>>a>>b;
		int A=max(a,b);
		int B=min(a,b);
		int C=A-B;
		if (C==0)
		{
			cout<<A<<endl;
		}
		else if (B==1)
		{
			cout<<A<<endl;
		}
		else if (A%C==0)
		{
			cout<<Lcm(A,B)<<endl;
		}
		else
		{
			int Lb=B;
			int t=B;
			int anst=0x7fffffff;
			bool flag=false;
			for (int i=2;i<=sqrt(C);i++)
			{
				if (C%i==0&&(i>=t||C/i>=t))
				{
					if (i>=t) anst=min(anst,i);
					else
					{
						anst=min(anst,C/i);
					}
					flag=true;
				} 
			}
			if (flag) B=anst;	
			else B=C*(B/C+1);
			A+=(B-Lb);
			cout<<Lcm(A,B)<<endl;
		}
	}
	return 0;
}
