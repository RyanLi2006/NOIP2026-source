//SN-0188 邵荷露 西安铁一中滨河高级中学 

#include <bits/stdc++.h>

using namespace std;

int cc[25];
int t,c;

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	for (int i=1;i<=t;i++)
	{
		long long a,b,x,aa,bb;
		cin >> a >> b;
		long long mx,mi;
		if (a>=b) mx=a,mi=b;
		else mx=b,mi=a;
		if (mx%mi==0)
		{
			aa=mx;
		}
		else if (mx-mi>=mi)
		{
			bb=mx-mi;
			bool pan=false;
			while (pan==false)
			{
				if (bb/2>mi)
				{
					if (bb%2==0) bb/=2;
					else break;
				}
				else pan=true;
			}
			x=bb-mi;
			aa=mx+x;
		}
		else
		{
			if (mx-mi==0)
			{
				aa=mi;
			}
			else
			{
				aa=mx*mi;
			}
		}
		cout << aa << "\n";
	}
	return 0;
}
