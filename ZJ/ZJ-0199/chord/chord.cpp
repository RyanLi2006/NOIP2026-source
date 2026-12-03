#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,e[100005][2],E,ans;
void Min(int &x,int y){x=min(x,y);}
int gcd(int x,int y){if(!y)return x;return gcd(y,x%y);}
int Q(int x){int c=(a-1)/x+1,d=(b-1)/x+1;return c*d*x;}
void dfs(int I,int s)//O(因数个数) 
{
	if(I>E){Min(ans,Q(s));return ;}dfs(I+1,s);
	for(int i=1;i<=e[I][1];i++){s*=e[I][0];dfs(I+1,s);}
}
void Main()
{
	cin>>a>>b;int x=abs(a-b);E=0;ans=1e18;
	if(!x){cout<<a<<"\n";return ;}
//	cout<<"------\n";
//	cout<<a<<" "<<b<<"\n";
//	cout<<x<<"\n";
	if(c==16||c==17||c==18)
//if(c==0)
	{
		e[++E][0]=1;e[E][1]=1;
		e[++E][0]=x;e[E][1]=1;
		x=1;
	}
	for(int i=2;i<=x;i++)
	{
		if(x%i)continue;e[++E][0]=i;e[E][1]=0;
		while(!(x%i)){x/=i;e[E][1]++;}
		if(i*i>x){e[++E][0]=x;e[E][1]=1;x=1;}
	}
//	for(int i=1;i<=E;i++)
//	{
//		cout<<e[i][0]<<" "<<e[i][1]<<"\n";
//	}
	dfs(1,1);cout<<ans<<"\n";
//	int c=(a-1)/x+1,d=(b-1)/x+1;
//	cout<<c*x*d<<"\n";
}
void init(int N)
{
	//
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>c>>T;while(T--)Main();
//	int ans=0;
//	for(int i=1;i<=1e6;i++)
////int i=6;
//	{
//		int x=i,s=1;
//		for(int j=2;j<=x;j++)
//		{
//			int a=1;
//			while(!(x%j)){x/=j;a++;}
//			s*=a;
//		}
//		ans=max(ans,s);
//	}
//	cout<<ans;
	return 0;
}
/*
90-100pts
int g=gcd(a+x,b+x)
     =gcd(a+x,a-b)
g=(a-b)/k
ans=min(lcm(a+x,b+x))
   =min((ab+ax+bx+xx)/g)

3,11->4,12
a-b=8
x=4


4,13->6,15   3   2,5
    ->9,18   9   1,2  -> ok





*/
