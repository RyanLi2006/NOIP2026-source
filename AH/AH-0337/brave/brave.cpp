#include <bits/stdc++.h>
#define int long long

using namespace std;

int c,u,n,q;
int a[600010];//attack
int x[600010];//position
int b,y,r;//attack,position,time
struct node
{
    int a,x,next,prev,last;
}mon[600010];

void make_link()
{
    for(int i = 1;i <= n;i++)
    {
        mon[i].a = a[i];
        mon[i].x = x[i];
        mon[i].last = 0;
    }
    for(int i = 1;i <= n;i++)
    {
        mon[i].next = i+1;
        mon[i].prev = i-1;
    }
    mon[n].next = -1;
    mon[1].prev = -1;
}

void case1()
{
    int last_pos;
    int t,pos,face;
    t = pos = 0;
    face = 1;//1:-->   0:<--
    for(int i = 1;i <= n;i++)
    {
        if(y < x[i])
        {
            pos = i;
            break;
        }
    }
    if(pos == 0)
    {
        cout << b << " ";
        return;
    }
    t += x[pos] - y;
    if(t > r)
    {
        cout << b << " ";
        return;
    }
    if(b >= a[pos])
    {
        b += a[pos];
        mon[mon[pos].prev].next = mon[pos].next;
        mon[mon[pos].next].prev = mon[pos].prev;
    }
    else
    {
        face = (face + 1) % 2;
        mon[pos].last = b;
    }
//cout << "now_pos:" << pos << endl;
    while(1)
    {
//cout << "HERE!\n";

        if(mon[pos].prev == -1 && face == 0)
        {
            cout << b << " ";
            return;
        }
        if(mon[pos].next == -1 && face == 1)
        {
            cout << b << " ";
            return;
        }
        last_pos = pos;
        if(face == 1) pos = mon[pos].next;
        else pos = mon[pos].prev;
//cout << "now_pos:" << pos << endl;
        //from last_position -> position
        t += labs(x[last_pos] - x[pos]);
        if(t > r)
        {
            cout << b << " ";
            return;
        }
        if(mon[pos].last == b)
        {
            cout << b << " ";
            return;
        }
        if(b >= a[pos])
        {
            b += a[pos];
            mon[mon[pos].prev].next = mon[pos].next;
            mon[mon[pos].next].prev = mon[pos].prev;
        }
        else
        {
            face = (face + 1) % 2;
            mon[pos].last = b;
        }
    }
}

int min_power[600010];
int he[600010];
void case2_2()
{
    int get_power = 0;
    for(int i = 1;i <= n;i++)
    {
        min_power[i] = max(min_power[i-1],a[i] - get_power);
        get_power += a[i];
        he[i] = get_power;
    }
    min_power[n+1] = LLONG_MAX;
}

void case2()
{
    int *p = lower_bound(min_power+1,min_power+n+2,b);
    int can_attack_pos = p-min_power;

    x[n+1] = LLONG_MAX;
    p = lower_bound(x+1,x+n+2,y+r);
    int can_walk_pos = p-x;
    if(y + r < x[can_walk_pos]) can_walk_pos--;
    if(b < a[can_attack_pos]) can_attack_pos--;

    //the final place is min of walk and attack
    cout << he[min(can_attack_pos,can_walk_pos)] + b << " ";
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> u;
    while(u--)
    {
        cin >> n >> q;
        for(int i = 1;i <= n;i++)
        {
            scanf("%lld",&a[i]);
        }
        for(int i = 1;i <= n;i++)
        {
            scanf("%lld",&x[i]);
        }

        if(15 <= c && c <= 17) case2_2();

        for(int i = 1;i <= q;i++)
        {
            scanf("%lld",&b);
            scanf("%lld",&y);
            scanf("%lld",&r);
            if(15 <= c && c <= 17)
            {
                case2();
                continue;
            }
            else
            {
                make_link();
                case1();
                continue;
            }
        }
        cout <<endl;
    }
    return 0;
}
