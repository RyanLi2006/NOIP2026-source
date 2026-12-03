#include<iostream>
#include<cmath>
#include<cstring>
#include<algorithm>
#include<queue>
#include<stack>
#include<vector>
#include<map>
#include<set>

using namespace std;

long long gcdd(long long a,long long b)
{
	if(b) return gcdd(b,a%b);
	return a;
}

int c;
int t;

long long a,b;

void solve()
{
	cin>>a>>b;
	
	if(a==b)
	{
		cout<<a<<"\n";
		return ;
	}
	
	if(a>b) swap(a,b);
	long long c=b-a;
	long long ans=0,x=0;
	if(a>=c)
	{
		x=a/c;
		if(a%c!=0) x++;
		x=x*c-a;
	}
	else
	{
		for(int i=1;i<=sqrt(c);i++)
		{
			if(c%i==0)
			{
				if(c%(c/i)==0)
				{
					if(c/i>=a) x=c/i;
					else break;
				}
				if(i>=a)
				{
					x=i;
					break;
				}
			}
		}
		x=x-a;
	}
	
	a+=x;
	b+=x;
	ans=a*b/gcdd(b,a);
	
	cout<<ans<<"\n";
	
	return ;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>t;
	while(t--) solve();
	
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
