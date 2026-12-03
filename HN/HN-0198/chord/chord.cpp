#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,ans,i,j,k,l,p,o,x,d;
long long xxx(long long x1,long long y1)
{
	if(x1%y1==0 or y1==0)return y1;
	else return xxx(y1,x1%y1);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(i=0;i<t;i++)
    {
		ans=0;
		c=0;
		d=0;
        cin>>a>>b;
        if(a>b)
        {
			c=a;
			a=b;
			b=c;
		}
		//cout<<a<<" "<<b<<endl;
		d=b-a;
        ans=a*b/xxx(a,b);
        //cout<<b%a<<endl;
        if(xxx(a,b)!=a){
		c=xxx(a,d);
		if(a>d/c)a=a*d/c;
		else a=d/c;
       }
		else{a=a;}
		//cout<<c<<endl;
		b=a+d;
		ans=a*b/xxx(a,b);
		//cout<<d<<" "<<a<<" "<<b<<endl;
		cout<<ans<<endl;
    }
    return 0;
}
