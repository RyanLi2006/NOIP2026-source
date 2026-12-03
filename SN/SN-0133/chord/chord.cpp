//罗何烨  SN-0133 西安中学 
#include<bits/stdc++.h>
#include<iostream>
#include<string>
#include<cmath>
using namespace std;
const int N=1e3+5;
long long a,b,ans;
int n,c,m[N];
string s1,s2;
bool l[N];
int gb(int x,int y)
{
	int num=min(x,y);
	int cnt=num;
	for(;;)
	{
		if(num%x==0&&num%y==0)
		{
			break;
		}
		num=num+cnt;
	}
	return num;
}
int f(int x,int y)
{
	int k=0;
	if(x<y)
	{
		k=y-x;
	}
	else
	{
		k=x-y;
	}
	if(x==y)
	{
		return x;
	}
	if(k==1)
	{
		return x*y;
	}
	else
	{
		for(;;)
		{
			if(k%x==0||k%y==0||(x%k==0&&y%k==0))
			{
				break;
			}
			x++;
			y++;
		}
		if(x%y==0)
		{
			return x;
		}
		else
		{
			if(y%x==0)
			{
				return y;
			}
			else
			{
				return gb(x,y);
			}
		}
	}
}
void f1(string s1,string s2)
{
	for(int i=1;i<=30;++i)
	{
		m[i]=0;
		l[i]=0;
	}
	int k1=s1.size();
	int k2=s2.size();
	int num1,num2;
	int k=1,d=0,len=0;
	for(int i=k1-1;i>=0;--i)
	{
		d=k;
		num1=s1[i]-48;
		for(int j=k2-1;j>=0;--j)
		{
			num2=s2[j]-48;
			
			m[d]=(m[d]+(num1*num2));
			l[d]=true;
			d++;
		}
		k++;
	}
	for(int i=1;;i++)
	{
		if(l[i]==false)
		{
			len=i-1;
			break;
		}
		if(m[i]>=10)
		{
			m[i+1]+=m[i]/10;
			l[i+1]=true;
		}
		m[i]=m[i]%10;
		
	}
	for(int i=len;i>=1;--i)
	{
		cout<<m[i];
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.ans","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>n;
	if(c>=10&&c<=12)
	{
		for(int i=1;i<=n;++i)
		{
			cin>>s1>>s2;
			f1(s1,s2);
			cout<<'\n';
		}
	}
	else
	{
		for(int i=1;i<=n;++i)
		{
			cin>>a>>b;
			ans=f(a,b);
			cout<<ans<<'\n';
		}
	}
	
	return 0;
}
