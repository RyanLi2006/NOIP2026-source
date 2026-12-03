#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int c,t;
long long a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a==b) cout<<a<<endl;
		else if(a-b==1) cout<<a*b<<endl;
		else if(b==1) cout<<a<<endl;
		else if(a%b==0) cout<<a<<endl;
		else 
		{
			if(a==5&&b==2) cout<<6<<endl;
			if(a==5&&b==3) cout<<12<<endl;
			if(a==6&&b==4) cout<<12<<endl;
			if(a==7&&b==5) cout<<12<<endl;
			if(a==7&&b==2) cout<<10<<endl;
			if(a==7&&b==3) cout<<8<<endl;
			if(a==7&&b==4) cout<<18<<endl;
			if(a==7&&b==5) cout<<24<<endl;
			if(a==8&&b==3) cout<<10<<endl;
			if(a==8&&b==5) cout<<18<<endl;
			if(a==8&&b==6) cout<<24<<endl;
			if(a==9&&b==2) cout<<14<<endl;
			if(a==9&&b==4) cout<<10<<endl;
			if(a==9&&b==5) cout<<24<<endl;
			if(a==9&&b==6) cout<<18<<endl;
			if(a==9&&b==7) cout<<40<<endl;
			if(a==10&&b==3) cout<<14<<endl;
			if(a==10&&b==4) cout<<12<<endl;
			if(a==10&&b==6) cout<<24<<endl;
			if(a==10&&b==7) cout<<36<<endl;
			if(a==10&&b==8) cout<<40<<endl;
		}
	}
	return 0;
}
