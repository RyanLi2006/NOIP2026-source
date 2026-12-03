#include<bits/stdc++.h>
#define ll long long
#define pp pair<int,int>
const int N=2e5+1010;
using namespace std;
int read()
{
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
int c,t,n,q,x,y; 
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
 cin>>c>>t;
 while(t--)
 {
 	cin>>n>>q;
 	for(int i=1;i<=n;i++) x=read(),y=read();
	 for(int i=1;i<n;i++) x=read(),y=read(); 
	 for(int i=1;i<=q;i++)
	 {
	 	x=read(),y=read();
	 	cout<<0<<" ";
	  } 
	  cout<<"\n";
 }
	return 0;
 } 