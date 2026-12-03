#include<bits/stdc++.h>
using namespace std;

const int N = 5e5 + 5;
int c,t;
int line_head[N],a[N],x[N],line_tail[N],place[N];

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        memset(place,0,sizeof(place));
        memset(x,0,sizeof(x));
        memset(a,0,sizeof(a));
        memset(line_head,0,sizeof(line_head));
        memset(line_tail,0,sizeof(line_tail));
        int n,q;
        cin>>n>>q;
        for(int i = 1;i <= n; i++)
        {
            cin>>a[i];
        }
        for(int i = 1;i <= n; i++)
        {
            cin>>x[i];
            place[i] = x[i];
            if(x[i] == 0)
            {
                line_head[x[i]] = a[i];
                line_tail[x[i]] = a[i];
            }
            if(x[i] > 0)
                line_head[x[i]] = a[i];
            if(x[i] < 0)
                line_tail[abs(x[i])] = a[i];
        }
        while(q--)
        {
            //初始化
            for(int i = 1;i <= n; i++)
            {
                if(x[i] == 0)
                {
                    line_head[x[i]] = a[i];
                    line_tail[x[i]] = a[i];
                }
                if(x[i] > 0)
                    line_head[x[i]] = a[i];
                if(x[i] < 0)
                    line_tail[abs(x[i])] = a[i];
            }
            //
            int b,y,r,f = 0,turn = 1,fight = 0,place_max,place_min,up = 1,go = 1,now_place = 1;
            cin>>b>>y>>r;
            fight = b;
            now_place = y;
            sort(place + 1,place + n + 1);
            place_max = abs(place[n]);
            place_min = abs(place[1]);
            int the_time = 0;
            while(the_time < r)
            {
                the_time += up,now_place += go;
                if(turn == 1)
                {
                    if(now_place > place_max)
                    {
                        f = 1;
                        cout<<fight<<" ";
                        break;
                    }
                    if(line_head[now_place] == 0 && now_place <= place_max)
                    {
                        up = 1;
                        go = 1;
                        continue;
                    }
                    if(line_head[now_place] != 0)
                    {
                        if(line_head[now_place] <= fight)
                        {
                            up = 1;
                            go = 1;
                            fight += line_head[now_place];
                            line_head[now_place] = 0;
                        }
                        if(line_head[now_place] > fight)
                        {
                            up = now_place + 1;
                            go = 0;
                            now_place = 1;
                            turn = -1;
                            continue;
                        }
                    }
                }

                if(turn == -1)
                {
                    if(now_place > place_min)
                    {
                        f = 1;
                        cout<<fight<<" ";
                        break;
                    }
                    if(line_tail[now_place] == 0 && now_place <= place_min)
                    {
                        go = 1;
                        up = 1;
                        continue;
                    }
                    if(line_tail[now_place] != 0)
                    {
                        if(line_tail[now_place] <= fight)
                        {
                            go = 1;
                            up = 1;
                            fight += line_tail[now_place];
                            line_tail[now_place] = 0;
                            continue;
                        }
                        if(line_tail[now_place] > fight)
                        {
                            up = now_place + 1;
                            go = 0;
                            now_place = 1;
                            continue;
                        }
                    }
                }
            }
            if(f == 1)
                continue;
                cout<<fight<<" ";
        }

        cout<<'\n';
    }
    return 0;
}
//rp++
//我是区，所以我只会打暴力...
//超级大模拟，样例跑2秒...
//AFO
