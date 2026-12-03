#include<bits/stdc++.h>
#define int long long
using namespace std;

int gcd(int a,int b)
{
	if(a<b) swap(a,b);
	if(b==0) return a;
	return gcd(b,a%b);
}

bool sushu(int x)
{
	if(x==1) return 0;
	if(x==2) return 1;
	if(x%2==0) return 0;
	for(int i=3;i*i<=x;i+=2)
		if(x%i==0) return 0;
	return 1;
}
int exec(int dis,int a)
{
	if(sushu(dis)) return dis;
	for(int i=2;i*i<=dis;i++)
	{
		if(dis%i==0)
		{
			dis/=i;
			if(dis<a) return dis*i;
		}
	}
}
signed main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0)
		{
			cout<<b<<"\n";
			continue;
		}
		
		int dis=b-a;
		//printf("dis:%d\n",dis);
		
		if(a%dis==0||dis%a==0)
		{
			cout<<a*b/gcd(a,b)<<"\n";
			continue;
		}
		
		int aft=exec(dis,a);
		//printf("aft:%d\n",aft);
		
		int x=aft-(a%aft);
		//printf("x:  %d\n",x);
		
		cout<<(a+x)*(b+x)/gcd(a+x,b+x)<<"\n";
	}
	
	return 0;
}
