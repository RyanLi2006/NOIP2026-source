#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef pair<int,int> pir;
const int inf=1e6+1;
int c,T;
int a,b;
int f(int x,int y)
{
	int tmp=x*y/__gcd(x,y);
	return tmp;
}
void solvex()
{
	cin>>a>>b;
	int mn=a*b/__gcd(a,b);
	for(int i=1;i<=abs(b-a);i++)
	{
		int g=__gcd(a+i,b+i);
		if(g!=1)
		{
			mn=min(mn,(a+i)*(b+i)/g);
		}
	}
	cout<<mn<<"\n";
}
void solveA()
{
	cin>>a>>b;
	cout<<a*b<<"\n";
	return ;
}
void solveC()
{
	cin>>a>>b;
	cout<<2*abs(b-a)<<"\n";
}
void solveall()
{
	cin>>a>>b;
	int cha=abs(a-b);
	vector<int>s(cha);
	int cnt=0;
	for(int i=1;i<=sqrt(cha);i++)
	{
		if(cha%i==0)
		{
			if(i>=min(a,b))s[++cnt]=i;
			if(cha!=i*i&&cha/i>=min(a,b))s[++cnt]=cha/i;
		}
	}
	int mn=a*b/__gcd(a,b);
	for(int i=1;i<=cnt;i++)
	{
		int z=s[i]-min(a,b);
		int xx=max(a,b);
		int tot=s[i]*(z+xx)/__gcd(s[i],z+xx);
		mn=min(mn,tot);
	}
	cout<<mn<<"\n";
}
void solve()
{
	if(c>=10&&c<=12)solveA();
	else if(c>=16&&c<=18)solveC();
	else if(c>=19)solveall();
	else solvex();
	return ;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
/*
*/