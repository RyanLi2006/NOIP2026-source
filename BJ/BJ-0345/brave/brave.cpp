#include<bits/stdc++.h>
using namespace std;
const int N=6e5+5;
struct Node
{
    int pos;
    int val;
    bool beaten;
};
Node monst[N];
bool cmp(Node a,Node b)
{
    return a.pos<b.pos;
}
void Main()
{
    int n,q;
    cin>>n>>q;
    for (int i=1;i<=n;i++) cin>>monst[i].val;
    for (int i=1;i<=n;i++) cin>>monst[i].pos;
    sort(monst+1,monst+n+1,cmp);
    for (int i=1;i<=q;i++)
    {
        int sval,spos,dir=1;
        long long lmt;
        cin>>sval>>spos>>lmt;
        if (spos>monst[n].pos)
        {
            cout<<sval<<endl;
            continue;
        }
        int nxtmon,tms=0;
        for (int i=1;i<=n;i++)
            if (monst[i].pos>spos)
            {
                nxtmon=i;
                break;
            }
        while (1)
        {
            if (nxtmon==n+1||nxtmon==0) break;
            tms+=(monst[nxtmon].pos-spos)*dir;
            if (tms>lmt) break;
            if (sval>=monst[nxtmon].val)
            {
                sval+=monst[nxtmon].val;
                spos=monst[nxtmon].pos;
                monst[nxtmon].beaten=1;
                nxtmon+=dir;
                while (monst[nxtmon].beaten==1)
                    nxtmon+=dir;
            }
            else
            {
                dir=-dir;
                spos=monst[nxtmon].pos;
                nxtmon+=dir;
                while (monst[nxtmon].beaten==1)
                    nxtmon+=dir;
            }
        }
        cout<<sval<<endl;
    }
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while (t--)
        Main();
    return 0;
}
