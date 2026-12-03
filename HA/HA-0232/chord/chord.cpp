#include<bits/stdc++.h>
using namespace std;
#define ll unsigned long long 

int lc(int a,int b)
{
	ll u=a*b/gcd(a,b);return u;
}

int main()
{
	int c;
	cin>>c;
	ios::sync_with_stdio(false);
cin.tie(nullptr);//¼ÇµÃflush£» 
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
	int t;
	cin>>t;
	for(int p=0;p<t;p++)
	{
		int a,b;
		cin>>a>>b;int x=1;
	
		if(b%a==0||a%b==0)cout<<b;
		else
		{int x=1;
			while(lc(a+x,b+x)>lc(a+x-1,b+x-1)||lc(a+x,b+x)>lc(a+x+1,b+x+1))x++;
			cout<<lc(a+x,b+x)<<"\n"<<flush;
		}

	}return 0;
}
