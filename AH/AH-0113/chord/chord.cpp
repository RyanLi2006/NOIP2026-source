#include<bits/stdc++.h>

using namespace std;
long long check1(long long x,long long y)
{
long long z;
    for(long long i=sqrt(y);i>=2;i--)
    {
        if(y%i!=0) continue;
        while(y/i>=x) y/=i;
    }
return y;
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int t,c;
    cin>>c>>t;
    long long x,y;
    for(int i=1;i<=t;i++)
    {
    cin>>x>>y;
        if(x>y) swap(x,y);
        if(y==x) cout<<y<<endl;
        else if(y-x>=x) cout<<y-x+check1(x,y-x)<<endl;
        else
        {
            if(x%(y-x)==0) cout<<x*y/(y-x)<<endl;
            else cout<<(x/(y-x)+1)*(x/(y-x)+2)*(y-x)<<endl;
        }
    }
    return 0;
}
