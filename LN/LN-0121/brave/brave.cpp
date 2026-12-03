#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10;

struct node
{
    int w,pos;
};
int T,c;
bool cmp(node x,node y)
{
    return x.pos<y.pos;
}
int dis[N];
//int w[N],pos[N];

//dis[i]->i~i+1
void solve()
{
    vector<node> a;

    int n,q;
    scanf("%lld%lld",&n,&q);
    vector<int> w(n+2,0),pos(n+2,0),vis(n+2,0);
    for(int i=1;i<=n;i++)
    {
        int x;
        scanf("%lld",&x);
        a.push_back({x,0});
    }
    for(int i=0;i<n;i++)
    {
        int x;
        scanf("%lld",&x);
        a[i].pos=x;
    }
    sort(a.begin(),a.end(),cmp);

    for(int i=1;i<=n;i++)
    {
        dis[i]=a[i].pos-a[i-1].pos;
        w[i]=a[i-1].w;
        pos[i]=a[i-1].pos;
    }
    dis[n]=0;

    while(q--)
    {
        for(int i=0;i<=n;i++) vis[i]=0;
        int att,np,ti;
        scanf("%lld%lld%lld",&att,&np,&ti);
        ti+=np;
        np=(int)(upper_bound(pos.begin()+1,pos.end(),np)-pos.begin());
        ti-=pos[np];
        while(ti>0)
        {

            while(1)
            {

                if(np>n)
                {
                    ti=-1;
                    break;
                }
                if(att<w[np])
                {
                    //cout<<"up"<<np<<' '<<att<<' '<<w[np]<<endl;
                    break;
                }
                if(vis[np])
                {
                    np++;
                    ti-=abs(pos[np]-pos[np-1]);
                    continue;
                }
                if(ti<0) break;
                att+=w[np];
                vis[np]=1;
                np++;
                ti-=abs(pos[np]-pos[np-1]);
            }
            np--;
            ti-=abs(pos[np+1]-pos[np]);
            if(ti<=0) break;
            while(1)
            {
                if(np<1)
                {
                    ti=-1;
                    break;
                }
                if(att<w[np])
                {
                    //cout<<"down"<<np<<' '<<att<<' '<<w[np]<<endl;
                    break;
                }


                if(ti<0) break;
                if(vis[np])
                {
                    np--;
                    ti-=abs(pos[np+1]-pos[np]);
                    continue;
                }
                att+=w[np];
                vis[np]=1;
                np--;
                ti-=abs(pos[np+1]-pos[np]);
            }
            np++;
            ti-=abs(pos[np]-pos[np-1]);
        }
        printf("%lld",att);
        if(q>0) printf(" ");


    }
    printf("\n");

}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--)
    {
        solve();
    }


    return 0;
}

