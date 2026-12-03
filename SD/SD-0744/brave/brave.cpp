#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
long long m[500100];
long long a[500100];
long long b[500100];
int x[500100];
int y[500100];
int l[500100];
int r[500100];
int vis[500100];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		for(int i=1;i<=n;i++) cin >> a[i];
		for(int i=1;i<=n;i++) cin >> x[i];
		for(int i=1;i<=q;i++) cin >> b[i] >> y[i] >> m[i];
		for(int j=1;j<=q;j++)
		{
			for(int i=1;i<=n;i++) l[i]=i-1,r[i]=i+1,vis[i]=0;
			long long R=m[j];
			long long B=b[j];
			int Y=y[j],k=1;
			bool f=1;
			while(x[k]<Y&&k<=n) k++;
			while(abs((x[k])-Y)<=R)
			{
				//cout << k << ']';
				if(k==0||k==n+1) break;
				R-=abs(x[k]-Y),Y=x[k];
				if(B>=a[k])
				{
					B+=a[k];
					l[r[k]]=l[k];
					r[l[k]]=r[k];
					vis[k]=2;
				}
				else
				{
					f=!f;
					if(vis[k]==1) break;
				}
				if(!vis[k]) vis[k]=1;
				if((f?r[k]:l[k])==0||(f?r[k]:l[k])==n+1) break;
				k=(f?r[k]:l[k]);
			}
			cout << B << ' ';
		}
		cout << '\n';
	}
	return 0;
}
