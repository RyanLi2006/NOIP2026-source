#include <bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b)
{
	long long c=a%b;
	if(c==0)return b;
	else return gcd(b,c);
}
long long mcd(long long a,long long b)
{
	long long c=gcd(a,b);
	return a/c*b;
}
long long work()
{
	long long a,b;
	cin>>a>>b;
	if(a<b)swap(a,b);
	long long delta=a-b;
	long long ans=-1;
	if(a-b==1)return a*b;
	for(int x=0;x<=delta;x++)
	    {
	    	if((a+x)%(b+x)==0)return a+x;
			if(ans==-1)ans=mcd(a+x,b+x);
			else
			ans=min(ans,mcd(a+x,b+x));
		}
	return ans;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=0;i<t;i++)
	cout<<work()<<endl;
	return 0; 
 } 
