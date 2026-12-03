#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct node
{
    ll a,x;
};
node z[500005];
ll c,t,n,q,L,R;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t --)
    {
        cin >> n >> q;
        for(int i = 1;i <= n;i ++)
            cin >> z[i].a;
        for(int i = 1;i <= n;i ++)
            cin >> z[i].x;
        
        for(int i = 1;i <= q;i ++)
        {
            ll b,y,r;
            cin >> b >> y >> r;
            if(z[1].x > y)
            {
                L = 0;
                R = 1;
            }
            for(int i = 1;i <= n - 1;i ++)
            {
                if(z[i].x < y && z[i + 1].x > y)
                {
                    L = i;
                    R = i + 1;
                }
            }
            bool flag = 1;
            while(r)
            {
                if(flag)
                {
                    if(R > n)
                        break;
                    if(z[R].x - y > r)
                        break;
                    r = r - (z[R].x - y);
                    if(b >= z[R].a)
                    {
                        b += z[R].a;
                        y = z[R].x;
                        R ++;
                    }
                    else
                    {
                        flag = !flag;
                        y = z[R].x;
                    }
                }
                else
                {
                    if(L == 0)
                        break;
                    if(y - z[L].x > r)
                        break;
                    r = r - (y - z[L].x);
                    if(b >= z[L].a)
                    {
                        b += z[L].a;
                        y = z[L].x;
                        L --;
                    }
                    else
                    {
                        flag = !flag;
                        y = z[L].x;
                    }
                }
            }
            cout << b << " ";
        }
        cout << endl;
    }
    return 0;
}
//T1 3H zhongyuguole,buyaokawoa
//Why linux have not Chinese
//wozhenfule,T2 xiele 1H baoli,yangli WA
//jinnianjiutuiyile,wobuxiangxiele,woyaohuijiawanyuanshen
//dadadadada,haoxiangwanyuanshen