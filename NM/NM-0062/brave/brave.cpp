#include<bits/stdc++.h>
using namespace std;
int c,t,zhuan=1;
long long n,q,a[500006],x[500006],b,y,r,w=0,f[500006];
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
		for(int i=1;i<=q;i++)
		{w=0;zhuan=1;
			cin>>b>>y>>r;
			for(int j=n;j>=1;j--) {if(x[j]<=y) {w=j+1;break;}w=j;}
			for(int j=1;j<=n;j++) f[j]=1;
			while(r>0)
			{
				if(r>=abs(y-x[w])) {
				                    if(b>=a[w]||f[w]==0) {if(f[w]!=0) {b+=a[w];f[w]=0;}}
				                      else zhuan=zhuan*-1;
									  r=r-abs(y-x[w]);
				                      y=x[w];w+=zhuan;
								   }
				if(w>n||w<1||r<=0) break;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
