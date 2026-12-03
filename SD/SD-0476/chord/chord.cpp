#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
int a,b;
int tmp;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;	//a>b
		if(a<b)	swap(a,b);
		if(a-1==b)
		{
			cout<<a*b<<"\n";
			continue;
		}
		if(a%b==0)
		{
			cout<<a<<"\n";
			continue;
		}
		int tim=1;
		bool f=1;
		while(f)
		{
			int aa=a;
			int bb=b;
			aa=a*tim;
			tmp=aa/b;
			
			for(int i=tmp;f==1 && i>tim;i--)
			{
				bb=b*i;
				if((aa-bb)%(i-tim) == 0)
				{
					cout<<aa+tim*((aa-bb)/(i-tim))<<"\n";
					f=0;
				}
			}
			
			tim++;
		}
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
