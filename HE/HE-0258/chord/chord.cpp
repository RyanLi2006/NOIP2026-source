#include<bits/stdc++.h>
#define ll long long
#define mi min(a,b)
#define ma max(a,b)
using namespace std;

int c,t;
int a,b;
int cz;
int ans;
//a b<=1e9

int main( )
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	//。。神秘部分分 希望有分呃呃呃 
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		cz=ma-mi;
		if(cz==1)
			ans=a*b;
		else if(cz%mi==0)
			ans=ma;
		else
		{
			while(1)
			{
				if(cz>=mi)
				{
					int aa,bb;
					aa=ma+cz-mi;
					bb=cz;
					ans=aa*bb/__gcd(aa,bb);
					break;
				}
				cz*cz;
			}
		}
		cout<<ans<<endl;
	}
	
	return 0;
}
