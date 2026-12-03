#include<bits/stdc++.h>
using namespace std;
long long a[50101],c[50101],d[50101];
int x[50101],l[50101],r[50101];
bool v[50101],u;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int t;
	cin>>t>>t;
	while(t--)
	{
		u=1;
		int n,q;
		cin>>n>>q;
		for(int i1=1;i1<=n;i1++)
		{
			cin>>a[i1];
			if(a[i1]>30)
				u=0;
		}
		for(int i1=1;i1<=n;i1++)
			cin>>x[i1];
		while(q--)
		{
			int s,y;
			long long b,R;
			cin>>b>>y>>R;
			for(s=1;x[s]<y&&s<=n;s++);
			for(int i1=1;i1<=n;i1++)
				l[i1]=i1-1,r[i1]=i1+1,v[i1]=0;
			bool f=1;
			R-=abs(x[s]-y),y=x[s];
			for(int i1=s;R>=0;)
			{
				if(i1==0||i1==n+1)
					break; 
				if(b>=a[i1])
					b+=a[i1],r[l[i1]]=r[i1],l[r[i1]]=l[i1];
				else
					if(v[i1])
						break;
					else
						v[i1]=1,f=!f;
				if(f)
					i1=r[i1];
				else
					i1=l[i1];
				if(i1==0||i1==n+1)
					break; 
				R-=abs(x[i1]-y),y=x[i1];
//				if()
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
} 
