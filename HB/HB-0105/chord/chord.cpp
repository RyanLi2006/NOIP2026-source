#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b;
ll mxb(ll a,ll b)
{
    return a*b/__gcd(a,b);
}
bool check(ll t)
{
	ll aa=a,bb=b;
	while(bb<=t)
	{
		if(t%aa==0 && t%bb==0)
		{
			return 1;
		}
		aa++,bb++;
	}
    return 0;
}
bool zhi(int x)
{
	for(int i=2;i*i<=x;i++)
	{
		if(x%i==0)
			return 0;
	}
	return 1;
}
ll xs(ll x,ll z)
{
	return (x+z-1)/z*z;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a>b)
            swap(a,b);
        ll diff=b-a;
        //TA 15pts
        if(diff==1)
        {
            cout<<mxb(a,b)<<'\n';
            continue;
        }
        if(b%a==0)
        {
            cout<<b<<'\n';
            continue;
        }
        ll l=diff,r=mxb(a,b);
        ll ans=r;
        if(diff>a)//ke zhi jie bu cheng diff
        {
			r=(b+diff-1)/diff*diff;
		}
        else//TB 15pts
        {
			ll aa=xs(a,diff),bb=xs(b,diff);
            cout<<min(r,mxb(aa,bb))<<'\n';
            continue;
        }
        //cout<<l<<" "<<r<<'\n';
        if(zhi(diff))//TC 15pts
        {
			if(diff>a)
				cout<<xs(b,diff)<<'\n';
			else
			{
				ll aa=xs(a,diff),bb=xs(b,diff);
				cout<<min(r,mxb(aa,bb))<<'\n';
			}
			continue;
		}
        while(l<=r)
        {
            ll mid=(l+r)/2;
            //cout<<mid<<":\n"<<check(mid)<<'\n';
            if(check(mid))
            {
                ans=mid;
                r=mid-1;
            }
            else   
                l=mid+1;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
