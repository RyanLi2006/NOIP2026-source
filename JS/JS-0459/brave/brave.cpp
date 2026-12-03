#include<bits/stdc++.h>
using namespace std;
const int maxn=500010;
int n,xx[maxn],q,vis[maxn],mark;
int c,t;
struct node
{
    int a,x;
}id[maxn];
bool cmp(node xx,node yy)
{
    return xx.x<yy.x;
}
long long sum[maxn];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>id[i].a;
        for(int i=1;i<=n;i++) cin>>id[i].x;
        sort(id+1,id+1+n,cmp);
        for(int i=1;i<=n;i++) xx[i]=id[i].x;
        for(int i=1;i<=q;i++)
        {
            int b,y;
            int turn=1;
            long long r;
            long long summ=1LL*b;
            cin>>b>>y>>r;
            while(r--)
            {
                if(turn==1) y++;
                else if(turn==-1) y--;
                int base=lower_bound(xx+1,xx+1+n,y)-xx;
                if(xx[base]==y)
                {
                    if(summ>=id[base].a&&!vis[base])
                    {
                        summ+=id[base].a;
                        vis[base]=1;
                    }
                    else if(summ<id[base].a&&!vis[base])
                    {
                        turn=-turn;
                    }
                    else if(vis[base]) continue;
                }
            }
            cout<<summ<<" ";

        }
    }

}
