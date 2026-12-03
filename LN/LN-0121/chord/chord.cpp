#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=4e4+10;

int t,q;
int v[N];
vector<int> p;
void ini()
{
    p.push_back(2);
    for(int i=2;i<=3e4;i++)
    {
        if(v[i]) continue;
        v[i]=1;
        p.push_back(i);
        for(int j=1;j*i<=3e4;j++)
        {
            v[i*j]=1;
        }
    }
}
int cal(int x,int y)
{
    int g=__gcd(x,y);
    return (x/g)*y;
}
void solve1(int x,int y)
{
    int res=LONG_MAX;
    for(int i=0;i<=1e4;i++)
    {
        res=min(res,cal(x+i,y+i));
    }
    printf("%lld\n",res);
    return;
}
void solve2(int x,int y)
{
    int res=LONG_MAX;
    for(int i=0;i<=y-x;i++)
    {
        res=min(res,cal(x+i,y+i));
    }
    printf("%lld\n",res);
    return;
}

void solve3(int x,int y)
{
    int res=cal(x,y);
    int d=y-x;
    int cx=x/d;
    int cy=y/d;
    if(x%d) cx++;
    if(y%d) cy++;
    printf("%lld\n",min(res,cal(cx*d,cy*d)));
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&t,&q);

    ini();

    while(q--)
    {
        int x,y;
        scanf("%lld%lld",&x,&y);

        if(y<x) swap(x,y);

        if(x==y) printf("%lld\n",x);
        else if(t<=12&&t>=10) printf("%lld\n",cal(x,y));
        else if(t<=9) solve1(x,y);
        else if(t>=16&&t<=18) solve3(x,y);
        else if(t>=13&&t<=15||t>=19) solve2(x,y);
    }



    return 0;
}
