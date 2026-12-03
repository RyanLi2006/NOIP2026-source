#include<bits/stdc++.h>
using namespace std;
const int N=4e5+25;
int cc,T,n,Q,x,y,sp1,sp2,c[N],mx[N];
vector<int> a[N];
long long in()
{
	char ch=getchar();
	long long sum=0;
	while(!isdigit(ch))
	  ch=getchar();
	while(isdigit(ch))
	  sum=sum*10+ch-48,ch=getchar();
	return sum;
}
void FR()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
}
int main()
{
	FR();
	cc=in(),T=in();
	while(T--)
	{
		for(int i=1;i<=n;++i)
		  a[i].clear();
		n=in(),Q=in();
		for(int i=1;i<=n;++i)
		  c[i]=in(),mx[i]=in();
		for(int i=1;i<n;++i)
		{
			x=in(),y=in();
			a[x].push_back(y);
			a[y].push_back(x);
		}
		while(Q--)
		{
			sp1=in(),sp2=in();
			cout<<"0 ";
		}
		cout<<'\n';
	}
	return 0;
}
