#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,c,t;
int gcd(int x,int y)
{
    if(y>x)
    {
        swap(x,y);
    }
    if(y==0ll)
    {
        return x;
    }
    return gcd(y,x%y);
}
int an(int x,int y,int mu)
{
    int mo=x%mu;
    if(mo==0ll)
    {
        return x*y/mu;
    }
    return (x-mo+mu)*(y-mo+mu)/mu;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a==b)
        {
            cout<<a<<'\n';
            continue;
        }
        if(a>b)
        {
            swap(a,b);
        }
        int mst=a*b/gcd(a,b);
        int df=b-a;
        for(int i=1;i*i<=df;i++)
        {
            if(df%i==0)
            {
                mst=min(mst,an(a,b,i));
                mst=min(mst,an(a,b,df/i));//an rang liangge shu dous c de beishu
            }
        }
        cout<<mst<<'\n';
    }
    return 0;
}
