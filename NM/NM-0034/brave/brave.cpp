#include<bits/stdc++.h>
using namespace std;
int c,t;

struct node0
{
    long long aa,xx;
}g0[500005];


struct node
{
    long long a,x;
}g[500005];

bool cmp(node0 aaa,node0 bbb)
{
    return aaa.xx<bbb.xx;
}

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--)
    {
        int n,q;
        cin >> n >> q;
        for(int i = 1; i <= n; i++)
        {
            cin >> g0[i].aa;
        }
        for(int i = 1; i <= n; i++)
        {
            cin >> g0[i].xx;
        }
        sort(g0+1,g0+1+n,cmp);
        for(int i = 1; i <= q; i++)
        {
            for(int j = 1; j <= n; j++)
            {
                g[j].a = g0[j].aa;
                g[j].x = g0[j].xx;
            }
            long long b,y,r;
            bool dir = 1;
            cin >> b >> y >> r;
            r = r + 1;
            long long sum = 0;
            bool tu = 0;
            while(r--)
            {
                if(tu == 1)
                {
                    break;
                }
                for(int j = 1; j <= n; j++)
                {
                    if(g[j].x==y)
                    {
                        if(b >= g[j].a)
                        {
                            b+=g[j].a;
                            g[j].a = 0;
                            sum++;
                            if(sum==n)
                            {
                                tu = 1;
                            }
                        }
                        else
                        {
                            if(dir==1)
                            {
                                dir = 0;
                            }
                            else
                            {
                                dir = 1;
                            }
                        }
                    }
                }
                if(dir==1)
                {
                    y++;
                }
                else
                {
                    y--;
                }
            }
            cout << b << " ";
        }
        cout << "\n";
    }
    return 0;
}
