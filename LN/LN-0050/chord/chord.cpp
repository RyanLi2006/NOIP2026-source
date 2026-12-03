#include<bits/stdc++.h>
#define int long long
using namespace std;
int g(int x,int y)
{
    if(x<y)
        swap(x,y);
    if(x%y==0)
        return y;
    return g(y,x%y);
}
struct ys{
    int na;
    int su;
}s[25];
int k;
int ys;
int ans=1;
int an[2000005];
void dfs(int d)
{
    if(d>k)
    {
        ys++;
        an[ys]=ans;
        return;
    }
    else
    {
        for(int i=0;i<=s[d].su;i++)
        {
            //cout<<i<<' '<<d<<' '<<ans<<endl;
            ans*=(pow(s[d].na,i));
            dfs(d+1);
            ans/=(pow(s[d].na,i));
        }
    }
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        k=0;
        ys=0;
        ans=1;
        int a,b;
        cin>>a>>b;
        if(a==b)
        {
            cout<<a<<endl;
            continue;
        }
        if(a<b)
            swap(a,b);
        int z=g(a,b);
        int l=a*b/z;
        int x=a-b;
        if(a%x==0&&b%x==0)
            cout<<l<<endl;
        else if(a%b==0)
            cout<<a<<endl;
        else
        {
            if(b>x)
            {
                b--;
                b/=x;
                b++;
                b*=x;
                a=b+x;
                cout<<a*b/g(a,b)<<endl;
            }
            else
            {
                if(x<20000)
                {
                    while(b++)
                    {
                        if(x%b==0)
                            break;
                    }
                    a=b+x;
                    cout<<a*b/g(a,b)<<endl;
                    continue;
                }
                int x1=x;
                for(int i=2;i<=sqrt(x);i++)
                {
                    if(x1%i==0)
                    {
                        k++;
                        s[k].na=i;
                        while(x1%i==0)
                        {
                            x1/=i;
                            s[k].su++;
                        }
                    }
                }
                if(k==0)
                {
                    cout<<x*2<<endl;
                    continue;
                }
                else
                {
                    if(x1>1)
                    {
                        k++;
                        s[k].na=x1;
                        s[k].su=1;
                    }
                }
                //cout<<k<<' ';
                //for(int i=1;i<=k;i++)
                    //cout<<s[i].na<<' '<<s[i].su<<endl;
                dfs(1);
                //for(int i=1;i<=ys;i++)
                    //cout<<an[i]<<' ';
                int mx=0x3f3f3f3f;
                for(int i=1;i<=ys;i++)
                {
                    if(an[i]<b)
                        continue;
                    mx=min(mx,an[i]);
                }
                b=mx;
                a=b+x;
                cout<<a*b/g(a,b)<<endl;
            }
        }
    }
    return 0;
}
