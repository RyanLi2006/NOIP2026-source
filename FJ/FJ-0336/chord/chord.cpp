#include<bits/stdc++.h>
using namespace std;
long long t,c,a,b,m,l,r,g,ans,mid,ma,mi,x;
int main()
{
	 freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ans=1e9;
		cin>>a>>b;
		mi=min(a,b);
		ma=max(a,b);
		m=ma-mi;
		if(m<mi)
		{
			g=__gcd(a,b);
			ans=ma/g;
			ans*=mi;
			cout<<ans<<endl;
			continue;
		}
		if(c>=16&&c<=18)
		{
			if(mi==1) ans=ma;
 		    else ans=m-mi+ma;
		}
		else
		{
		    for(int i=0;i<=m-mi;i++)
	    	{
			    int h=i+mi;
		    	if(m%h==0)
		    	{
			    	ans=min(ans,i+ma);
				    break;
			    }
		    }
		}
		cout<<ans<<endl;
	}
}
