#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
bool zhs(int x)//是正的质数true 
{
	if(x<=1) return false;
	if(x==2) return true;
	for(int i=2;i<=x/2+1;i++)
	{
		if(x%i==0) return false;
		else return true;
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==b) {cout<<a<<endl;continue;}
		else if(a%b==0||b%a==0) {cout<<max(a,b)<<endl;continue;}
		else if(abs(a-b)==1) {cout<<a*b<<endl;continue;}
		else if((zhs(a-b)==true||zhs(b-a)==true)&&abs(a-b)<min(a,b))
		{
			for(int i=max(a,b);i<=a*b;i++)
				if(i%a==0&&i%b==0) {cout<<i<<endl;break;}
			continue;
		}
		else
		{
			int mid=abs(a-b);
			cout<<2*mid<<endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
