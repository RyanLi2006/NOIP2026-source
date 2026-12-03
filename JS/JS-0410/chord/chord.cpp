#include<bits/stdc++.h>
#define int long long
using namespace std;
int f(int x,int a)
{
	int ans=1000000009;
	for(int i=1;i<=sqrt(x);i++)
	    if(x%i==0)
	    {
			int m=i,n=x/i;
			if(m>=a)ans=min(ans,m);
			if(n>=a)ans=min(ans,n);
		}
	return ans;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
	    int a,b,c;
	    scanf("%lld%lld",&a,&b);
	    if(a>b)swap(a,b);
	    c=b-a;
	    if(a==b)printf("%lld\n",b);
	    else if(a<=c)
	    {
	        printf("%lld\n",f(c,a)-a+b);
	    }
	    else
	    {
//			cout<<c<<endl;
			printf("%lld\n",(long long)(1ll*c*ceil(1.0*a/c)*ceil(1.0*a/c+1)));
		}
	}
	return 0;
}
