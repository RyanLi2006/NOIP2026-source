#include<bits/stdc++.h>
using namespace std;
bool vis[100005];
int zx(long long a,long long b)
{
    if(b%a==0)return a;
    return zx(b%a,a);
}
void slove()
{
    long long a,b;
    cin>>a>>b;
    if(a>b)
    {
        long  long k=a;
        a=b;
        b=k;
    }
    if(b-a==1)
    {
        cout<<a*b<<''\n;
        return ;
    }
    if(b%a==0)
    {
        cout<<b<<'\n';
        return;
    }
    long long x=zx(a,b);
    long long minn=(a*b)/x;
    if(x!=1)
    {
        cout<<minn<<'\n';
        return;
    }
    for(int i=1;b+i<=minn;i++)
    {
        if((b+i)%(a+i)==0)
        {
            if(b+i<=minn)
            {
                cout<<b+i<<'\n';
                return;
            }
            else 
            {
                cout<<minn<<'\n';
                return ;
            }
        }
    }
    cout<<minn<<'\n';
    return;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int t,c;
    cin>>c>>t;
    while(t--)
    {
        slove();
    }
    return 0;
}