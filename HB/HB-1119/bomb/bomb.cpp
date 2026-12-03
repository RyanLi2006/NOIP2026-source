#include<bits/stdc++.h>
#define f(i,m,n) for(int i=m;i<=n;i++)
#define Hatsune return
#define Miku 0;
#define freeclose freopen
using namespace std;
int n,cc,t,q,maxMove,maxFly;
struct MiddleEastMan
{
    int power,maxPower;
}b[200005];
//应该是要建图做啊 只可惜似乎不太会呢
//其实会也做不完了
vector<int> l[400005];

int main()
{
    freeclose("bomb.in","r",stdin);
    freeclose("bomb.out","w",stdout);
    cin>>cc>>t;
    while(t--)
    {
        cin>>n>>q;
        f(i,1,n)cin>>b[i].power>>b[i].maxPower;
        f(i,1,n-1)
        {
            int al=0,bl=0;
            cin>>al>>bl;
            l[al].push_back(bl);
            l[bl].push_back(al);
        }
        f(i,1,q)cin>>maxMove>>maxFly;

    }
    Hatsune Miku
}