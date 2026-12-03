#include<iostream>
using namespace std;
long long c,t,a,b,cx,ans;
long long qgcd(long long a,long long b)
{
	if(a==0)return b;
	else return qgcd(b%a,a);
}
long long zc(int a,int b)
{
	if(a%b==0)return a/b;
	else return a/b+1;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b)c=a,a=b,b=c;
		c=b-a;
		if(c==0||b%a==0){cout<<b<<endl;continue;}
		ans=(zc(a,c)+1)*zc(a,c)*qgcd(((a/c)+2)*c,(a/c+1)*c)-b;
		for(long long i=1;i*i<=c;i++)
		{
			if(c%i!=0)continue;
			cx=c/i-a;
			if(cx<0)break;
			ans=min(ans,cx);
		}cout<<ans+b<<endl;
	}
	return 0;
}
