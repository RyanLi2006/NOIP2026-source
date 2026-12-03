#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=5e5+5;
ll c,t,n,q,a[N],x[N],b,y,r,k1,k2;
bool f;

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--)
		{
			cin>>b>>y>>r;
			k1=n+1,k2=n,f=false;
			for(int i=1;i<=n;i++)
				if(y<x[i]){k1=i,k2=i-1; break;}
			while(r>0)
			{
				if(k1==n+1&&k2==0) break;
				if(k1==n+1&&f==false) break;
				if(k1==1&&b<a[k1]) break;
				if(k2==0&&f==true) break;
				if(b<a[k1]&&b<a[k2]) break;
				if(f==false)
				{
					r-=(x[k1]-y),y=x[k1];
					if(r<0) break;
					if(a[k1]<=b) b+=a[k1],k1++;
					else f=true;
				}
				if(f==true)
				{
					r-=(y-x[k2]),y=x[k2];
					if(r<0) break;
					if(a[k2]<=b) b+=a[k2],k2--;
					else f=false;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
