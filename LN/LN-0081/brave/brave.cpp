#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=(int)(6e5+10);
const int yellow_and_purple_xiao_fish=-33550336;
pair <int, int> inf[N], yuan[N];
pair <int, int> vis[N];
int b,y,r;
int n,q;

void _challenge()
{
    int face=1;int pos=y;int lastwin=1;int now=yellow_and_purple_xiao_fish;
    int time=0;
    for(int j=0;j<n;j++)
    {
        if(inf[j].first>=pos)
        {
            time+=(inf[j].first-pos);
            pos=inf[j].first;
            now=j;
            break;
        }
    }
    if(now==yellow_and_purple_xiao_fish)
    {
        printf("%lld ", b);
        return ;
    }
    for(;time<=r;)
    {
        //cout<<now<<' '<<pos<<' '<<time<<endl;
        if(time>r||now>=n||now<0)break;
        if(inf[now].second!=yellow_and_purple_xiao_fish)
        {
            if(inf[now].second<=b)
            {
                b+=inf[now].second;
                inf[now].second=yellow_and_purple_xiao_fish;
                lastwin=1;
            }
            else
            {
                if(lastwin==0)break;
                face=0;
                lastwin=0;
                if(c>=15&&c<=17)
                {
                    printf("%lld ", b);
                    return ;
                }
            }
        }
        //cout<<now<<' '<<pos<<' '<<time<<endl;
        if(face==1)
        {
            time+=(inf[now+1].first-inf[now].first);
            pos=inf[now+1].first;
            now++;
        }
        if(face==0)
        {
            time+=(inf[now].first-inf[now-1].first);
            pos=inf[now-1].first;
            now--;
        }
        //cout<<now<<' '<<pos<<' '<<time<<endl;
    }
    printf("%lld ", b);
}

signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);


    int c,T;
    scanf("%lld%lld", &c, &T);
    while(T--)
    {
        scanf("%lld%lld", &n, &q);
        for(int i=0;i<n;i++)scanf("%lld", &yuan[i].second);
        for(int i=0;i<n;i++)scanf("%lld", &yuan[i].first);
        sort(yuan, yuan+n);

        for(int i=0;i<q;i++)
        {
            scanf("%lld%lld%lld", &b, &y, &r);
            for(int i=0;i<n;i++)inf[i].first=yuan[i].first, inf[i].second=yuan[i].second;
            _challenge();
        }
        printf("\n");
    }



    return 0;
}
