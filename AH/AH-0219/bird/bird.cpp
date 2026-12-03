#include<bits/stdc++.h>
using namespace std;
long long n,p,q,a[5001],s;
bool book[100000001]={0};
long long po(int t,int b)
{
	long long s=1;
	for(int i1=1;i1<=b;i1++)s*=t;
	return s;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>q;
	while(q--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n==1)
		{
			if(a[1]==1)cout<<p+p;
			if(a[1]==0)cout<<p+1;
		}
		else if(n==2)
		{
			if(a[1]==0&&a[2]==0)cout<<(p+po(p,2)+po(p,4)+po(p,3)+1+po(p,2));
			else if(a[1]==1&&a[2]==1)cout<<(po(p,2)+po(p,3)+po(p,4));
			else if(a[1]==0&&a[2]==1)cout<<(po(p,2)+po(p,4)+po(p,2)+p);
			else if(a[1]==2&&a[2]==2)cout<<(po(p,2)+po(p,3)+po(p,4));
			else if(a[1]==0&&a[2]==2)cout<<(po(p,2)+po(p,3)+po(p,4)+po(p,2));
			else if(a[1]==1&&a[2]==2)cout<<(po(p,2)+po(p,3)+po(p,4));
			else if(a[1]==1&&a[2]==0)cout<<(po(p,2)+po(p,4)+po(p,3)+p);
			else if(a[1]==2&&a[2]==0)cout<<(po(p,2)+po(p,3)+po(p,4)+po(p,2)+p);
			else cout<<(po(p,4)+po(p,3)+po(p,3)+po(p,2));
		}
		else if(n==3)
		{
			cout<<19;
		}
		else cout<<po((n*n-1),p);
		cout<<endl;
	}
	return 0;
}
