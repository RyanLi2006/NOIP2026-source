#include <bits/stdc++.h>
#define int long long
#define N 100005
using namespace std;

int c,t;

vector<int>p;
int vis[N];

void Elysia()
{
    for(int i=2;i<=100000;i++)
    {
        if(!vis[i])p.push_back(i);
        for(int j=0;j<(int)p.size() && p[j]*i<=100000;j++)
        {
            vis[p[j]*i]=1;
            if(i%p[j]==0)break;
        }
    }
}

int split(int x,int lim)
{
    int minn=1e18; 
    for(int c:p)
    {
        if(c*c>x)break;
        if(x%c!=0)continue;
        int res=c*((lim+c-1)/c);
        // if(res)
        minn=min(minn,res);
        if(c*c==x)continue;
        int tmp=x/c;
        minn=min(minn,tmp*((lim+tmp-1)/tmp));
    }
    if(minn==1e18)minn=x*2;
    return minn;
}

int get(int i,int j)
{
    if(i>j)swap(i,j);
    int minn=1e18;
    for(int x=0;x<=j-i;x++)
    {
        int p=i+x,q=j+x;
        minn=min(minn,p/__gcd(p,q)*q);
    }
    return minn;
}

int lcm(int x,int y)
{
    return x/__gcd(x,y)*y;
}


signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    Elysia();
    while(t--)
    {
        int a,b;
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(b%a==0)cout<<b<<"\n";
        else if(b-a==1)cout<<a*b<<"\n";
        else if(b-a<=10000)cout<<get(a,b)<<"\n";
        else 
        {
            if(b-a==2)
            {
                cout<<((a%2==0)?lcm(a,b):lcm(a+1,b+1))<<"\n";
            }
            else cout<<(b-a)*2<<"\n";
            // cout<<split(b-a,b)<<"\n";
        }
    }
    return 0;
}
//g++ -o c chord.cpp -std=c++14 -O2 -Wall