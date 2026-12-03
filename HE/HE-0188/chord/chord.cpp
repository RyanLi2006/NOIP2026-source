#include <bits/stdc++.h>
using namespace std;
long long int c,t,a,b,ans=0,cnt,cntt;

void Change()
{
	if(a>=b) return;
	else
	{
		cnt=a; a=b; b=cnt;
	}
}//a,b中大值为a 小值为b 

bool isPrime(long long int x)
{
	if(x<2) return false;
	for(int i=2;i<x;i++) if(x%i==0) return false;
	return true;
}//Check if it is prime number

long long int SpecialJudge(long long int a,long long int b)
{
	if(a==1 || a==b) return b; if(b==1) return a;
	if(a>b)
	{
		if(a%b==0) return a;
		else if(a-b==1) return a*b;
		else if(isPrime(a-b)==true && (a-b)>b) return (a-b)*2;
		else return -1;
	}
}//特殊性质A C

void cal()
{
	if(SpecialJudge(a,b)!=-1) cout<<SpecialJudge(a,b)<<"\n";
	else
	{
		if(a-b<b)
		{
			long long int l=b,r=a;
			if(b%(a-b)==0) cntt=0;
			else
			{
				
				while(l<=r)
				{
					cntt=l+(r-l)/2;
					if(cntt/(a-b)>l/(a-b)) r=cntt-1;
					else l=cntt+1;
				}
			}
			cntt-=b;
			ans=(a-b)*(a+cntt)/(a-b)*(b+cntt)/(a-b);
		}
		else
		{
			long long int l=b,r=a;
			while(l<=r)
			{
				cntt=l+(r-l)/2;
				if((a-b)/cntt<(a-b)/l)
				{
					if((a-b)%((a-b)/l)==0)r=cntt-1;
					else l=cntt+1;
				}
				else l=cntt+1;
			}
			cntt--;
			ans=cntt+(a-b);
		}
		cout<<ans<<"\n";
	}
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b; ans=0;
		Change();
		cal();
	}
	return 0;
}
