#include<bits/stdc++.h>

#define ll long long

using namespace std;

ll gbc(ll a,ll b)
{
	ll ta=a;
	ll tb=b;	
	while(ta%tb>0)
	{
		ta%=tb;
		//cout<<ta<<"  "<<tb<<endl;
		swap(ta,tb);	
	}
	//cout<<ta<<" "<<tb<<endl;
	//if(ta%tb!=0) tb=1; 
	return a*b/tb;
}
ll tj(int a)
{
	int num=0;
	while(a%10==0)
	{
		a/=10;
		num++;
	}
	return num;
}
int main()
{
	//cout<<pow(10,2);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	while(t--)
	{
		ll a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		ll num=a-b;
		if(num==0)
		{
			cout<<a<<endl;
			continue;
		}
		if(num%10==0) num=pow(10,tj(num));
		if(a%num!=0 && a%b!=0)
		{
			a+=num-a%num;
			b+=num-b%num;
		}
		//cout<<a<<" "<<b<<" "<<num<<endl;
		cout<<gbc(a,b)<<endl;
	}
	return 0;
}
