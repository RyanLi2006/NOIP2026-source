#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,t,x,y,ans2;
void read(int &x)
{
    x=0;
    char cc;
    cc=getchar();
    while(cc<'0'||cc>'9')
    {
        cc=getchar();
    }
    while(cc>='0'&&cc<='9')
    {
        x=(x<<3)+(x<<1)+(cc^48);
        cc=getchar();
    }
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    read(C);
    read(t);
    while(t--)
    {
        read(x);
        read(y);
        if(x>y)
        {
            swap(x,y);
        }
        if(x==y)
        {
            cout<<x<<"\n";
            continue;
        }
        ans2=x*y/__gcd(x,y);
        int z=y-x;
        for(int i=1;i<=sqrt(z);i++)
        {
            if(z%i==0)
            {
                int l=1,r=1000000000,ans=1000000000;
                while(l<=r)
                {
                    int mid=(l+r)/2;
                    if(mid*i>=x)
                    {
                        ans=mid*i;
                        r=mid-1;
                    }
                    else
                    {
                        l=mid+1;
                    }
                }
                int yy=y+(ans-x);
                int xx=ans;
                ans2=min(ans2,xx*yy/__gcd(xx,yy));
                l=1,r=1000000000,ans=1000000000;
                while(l<=r)
                {
                    int mid=(l+r)/2;
                    if(mid*(z/i)>=x)
                    {
                        ans=mid*(z/i);
                        r=mid-1;
                    }
                    else
                    {
                        l=mid+1;
                    }
                }
                yy=y+(ans-x);
                xx=ans;
                ans2=min(ans2,xx*yy/__gcd(xx,yy));
            }
        }
        cout<<ans2<<"\n";
    }
    return 0;
}
