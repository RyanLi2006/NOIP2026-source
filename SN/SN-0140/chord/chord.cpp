//SN-0140 赵于熙 西北工业大学附属中学 
#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b)//a>b
{
	return a%b==0?b:gcd(b,a%b); 
} 
long long zxgbs(long long a,long long b)
{
	return a*b/gcd(a,b);
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	if(c==10||c==11||c==12)
	{
		while(T--)
		{
			long long a,b;
			cin>>a>>b;
			if((a==2&&b==1)||(b==2&&a==1))
			{
				cout<<2<<endl;
				continue;
			}
			else cout<<a*b<<endl;
		}
		return 0;
	}
	while(T--)
	{
		long long a,b;
		cin>>a>>b;
		if(b>a)swap(a,b);
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<endl;
			continue;
		}
		if(a-b==1)
		{
			if(a==2)cout<<a<<endl;
			else cout<<a*b<<endl;
			continue;
		}
		long long mi=zxgbs(a,b);
		int cnt=0;
		while(a%(a-b)!=0&&a%b!=0&&cnt<=mi-b)
		{
			cnt++,a++,b++;
			mi=min(mi,zxgbs(a,b));
		}
		cout<<mi<<endl;
	}
	return 0;
}
