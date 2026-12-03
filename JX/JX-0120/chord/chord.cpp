//!!check freopen!!
#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll m(ll a,ll b)
{
    return (a*b)/(__gcd(a,b));
}
ll c,t;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        ll a,b,ans=0x3f3f3f3f3f3f3f3f,x;
        cin>>a>>b;
        if(a>b)
            swap(a,b);
        //cout<<a<<" "<<b<<endl;
        if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		if(a==1)
		{
			cout<<b<<endl;
			continue;
		}
		if(b-a==1)
		{
			cout<<a*b<<endl;
			continue;
		}
		x=max(0LL,b-2*a);
		int s=1,tmp=x;
		while(tmp>=1)
		{
			tmp/=pow(10,s);
			s++;
		}
		ans=m(a+x,b+x);
		while(x>=10&&s>=1)
		{
			ans=min(ans,m(a+x,b+x));
			x%=(ll)pow(10,s);
			s--;
		}
		
		//cout<<m(a,b)<<" m"<<endl;
        /*for(ll i=0;i<=(b-a);i++)
        {
			//cout<<i<<endl;
            if(ans>m(a+i,b+i))
            {
                ans=m(a+i,b+i);
                
            }
        }*/
        cout<<ans<<endl;
        //ALL IN!!!
    }
    return 0;
}
/*  
	Only feels like nothing could be better when I with you
	When I with you 
	zhong jian wang le
*/
//X X XXX
