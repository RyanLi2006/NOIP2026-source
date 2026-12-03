#include<bits/stdc++.h>
using namespace std;
//need long long
long long ans;
int c,t;
int m,d;
int w;
long long t1=1;
void judge(int a,int b,int k)
{
	w=a%k;
	if(w==0)
	{
		if(ans==-1 or ans>t1*a*b/k)ans=t1*a*b/k;
	}
	else
	{
		a=a+k-w;
		b=b+k-w;
		if(ans==-1 or ans>t1*a*b/k)ans=t1*a*b/k;
	}
	return;
}
void work(int a,int b)
{
	ans=-1;
	m=b-a;
	if(m==0)
	{
		cout<<a<<endl;
		return;
	}
	d=sqrt(m);
	for(int i=1;i<=d;i++)
	{
		if(m%i==0) 
		{
			judge(a,b,i);
			judge(a,b,m/i);
		}
	}
	cout<<ans<<endl;
	return;
}
int a1,b1;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++) 
	{
		scanf("%d%d",&a1,&b1);
		if(a1>b1)swap(a1,b1);
		work(a1,b1);
	}
	return 0;
}
