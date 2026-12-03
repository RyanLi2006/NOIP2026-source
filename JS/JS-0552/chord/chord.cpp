#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,p,q,x,y,lcm,gcd,gcd1,k,aa;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a>b)swap(a,b);
        x=a;
        y=b;
        p=b-a;
        gcd=__gcd(a,b);
        lcm=a*b/gcd;
        if(a==b)
        {
            cout<<a<<'\n';
            continue;
        }
        if(p==1)
        {
            cout<<lcm<<'\n';
            continue;
        }
        if(b%a==0)
        {
            cout<<b<<'\n';
            continue;
        }
        if(c<=9||(c>=13&&c<=15))
        {
            for(int i=0;;i++)
            {
                if((b+i)%(a+i)==0)
                {
                    cout<<b+i<<'\n';
                    break;
                }
                gcd1=__gcd(a+i,b+i);
                if(gcd1%p==0)
                {
                    cout<<(a+i)*(b+i)/gcd1<<'\n';
                    break;
                }
            }
        }
        else if(c>=16&&c<=18)
        {
            if(p>a)
            {
                cout<<2*p<<'\n';
                continue;
            }
            else
            {
                k=ceil(a/p);
                cout<<k*(k+1)*p<<'\n';
                continue;
            }
        }
        else
        {
            gcd1=__gcd(a,p);
            q=p/gcd1;
            aa=p/gcd1;
            k=ceil(aa/q);
            cout<<k*(k+1)*q*gcd1<<'\n';
            continue;
        }
    }
    return 0;
}
