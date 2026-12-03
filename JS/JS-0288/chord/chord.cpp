#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int cp(int x,int y)
{
    if(x%y==0)return y;
    int z;
    z=x%y;
    return cp(y,z);
}
int mc(int  x,int y)
{
    int ma=x-y;
    for(int i=1;i*i<=x;i++)
    {
        if(x/i<y)break;
        if(x%i==0)
        {
            ma=min(ma,x/i-y);
        }
    }
    return ma;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        int a,b,c,d,x,y,e;
        cin>>a>>b;
        x=a,y=b;
        if(a%b==0)cout<<a<<endl;
        else
        {
            if(a<b)swap(a,b);
            c=a-b;
            d=a%c;
            if(d==0)cout<<x*y/cp(x,y)<<endl;
            else
            {
                if(b>=c)
                {
                    x=x+c-d;
                    y=y+c-d;
                }
                else
                {
                    d=mc(c,b);
                    x=x+d;
                    y=y+d;
                }
                cout<<y/cp(x,y)*x<<endl;
            }
        }
    }
    return 0;
}
