#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
const int M=5e5+10;
int a[M],x[M];
int b[M],y[M],r[M];
unordered_map<int,pair<int,bool> > mp;
unordered_map<int,pair<int,bool> > mp2;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
//    	memset(a,0,sizeof(a));
//		memset(b,0,sizeof(b));
//		memset(y,0,sizeof(y));
//		memset(x,0,sizeof(x));
//		memset(r,0,sizeof(r));
     	mp.clear();
    	bool flag=1;
  	    cin>>n>>q;
	    for(int i=1;i<=n;i++)
	    {
		    cin>>a[i];
	    }
	    for(int i=1;i<=n;i++)
	    {
	    	cin>>x[i];
	    	mp[x[i]].first=i;
	    	mp[x[i]].second=1;
		}
		for(int i=1;i<=q;i++)
		{
			cin>>b[i]>>y[i]>>r[i];
			if(r[i]>1000)
			flag=0;
		}
			for(int i=1;i<=q;i++)
			{
			   for(int j=1;j<=n;j++)
			   {
			   	mp[x[j]].second=1;
			   }
				int wei=y[i];
				int gong=b[i];
				bool fang=1;
				while(r[i]--)
				{
				   	if(fang==1)
				   	wei++;
				   	else
				   	wei--;
				   	if(mp[wei].second==true)
				   	{
				   		if(gong>=a[mp[wei].first])
				   		{
				   			gong+=a[mp[wei].first];
				   			mp[wei].second=false;
						}
						else
						{
						    fang=0;
						}
					}
				}
				cout<<gong<<" ";
			}
			cout<<'\n';
    }
	return 0;
}
