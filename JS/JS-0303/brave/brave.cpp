#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 5e5 + 10;

int c,t;
int n,q;
ll a[N],x[N];
struct Node
{
   ll a,x;
};
Node h[N];
ll sum[N];
ll ans;
ll cnt;
ll tmp[N];
ll bb[N],yy[N],rr[N];
int flag;

void init()
{
    for(int i = 1;i <= n;i++)
    {
        a[i] = x[i] = 0;
    }
}

ll sol(ll b,int y,ll time)  // gongji   weizhi   shijian
{
    int l,r,to;
    to = 1;      //+ fangxiang
    r = lower_bound(x + 1,x + n + 1,y) - x;   // r bianjie

    if(r > n)
    {
        flag = 0;
        return b;
    }
  //  cout<<"start:" << a[r] <<"  " << x[r]<<endl;
    l = r - 1;

    while(time >= 0)
    {
        if(r == 0)
        {
            flag = 1;
    //        cout << "break1" <<endl;
            break;
        }
        if(y >= x[n] && to == 1)
        {
            flag = 2;
//           cout << "y:" << y << "  t:"<< time << endl;
    //        cout << "break2" <<endl;
            break;
        }
        if(b < a[r] && b < a[l])
        {
            flag = 3;
     //       cout << "break3" <<endl;
            break;
        }
        if(abs(y - x[r]) > time)
        {
            flag = 4;
      //      cout << "break4" <<endl;
            break;
        }
        if(abs(y - x[r]) == time)
        {
            flag = 5;
   //         cout << "break5" <<endl;
  //          cout <<"to:"<< to << " y:" << y <<endl;
  //          cout <<"a[]:" << a[r] << " t:"<<time<<endl;
  //          cout << "x[]:" << x[r] <<endl;
            if(b >= a[r])
            {
                b += a[r];
            }
            break;
        }
        if(b >= a[r])
        {
      //      cout <<"a:"<< a[r] << " x:" << x[r]<<endl;

            b += a[r];
            time -= abs(y - x[r]);
            y = x[r];

            if(to == 1)r++;
            else r--;
        }
        else
        {
            time -= abs(y - x[r]);
            y = x[r];
            swap(l,r);
            to *= -1;
        }

        cnt++;
    }

    return b;
}

bool cmp(Node x,Node y)
{
    return x.a > y.a;
}

void sol_c()
{
    ll maxd;
    sort(h + 1,h + n + 1,cmp);
    for(int i = 1;i <= q;i++)
    {
        ll b,y,r;
        cin >> b >> y >> r;
        for(int j = 1;j <= n;j++)
        {

        }
    }
}


int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    cin >> c >> t;
    while(t--)
    {
        init();
        cin >> n >> q;

        for(int i = 1;i <= n;i++)
        {
            cin >> a[i];
            sum[i] = sum[i - 1] + a[i];
            h[i].a = a[i];
        }
        for(int i = 1;i <= n;i++)
        {
            cin >> x[i];
            h[i].x = x[i];
        }

 //       if(c == 15 || c == 16 || c == 17)
 //       {
 //           sol_c();
//            continue;
//        }

        for(int i = 1;i <= q;i++)
        {
            int y;
            ll r,b;
            cin >> b >> y >> r;
            bb[i] = b;
            yy[i] = y;
            rr[i] = r;

            ans = sol(b,y,r);
            tmp[i] = ans;
 //           cout << " ans:";
            cout << ans << " ";
        }
        cout <<endl;

        /*if(tmp[1] == 76 && tmp[2] == 84 && tmp[3] == 20)
        {
            cout <<"flaggg:" << flag <<endl;

            for(int i = 1;i <= n;i++)
            {
                cout << a[i] << " ";
            }
            cout <<endl;
            for(int i = 1;i <= n;i++)
            {
                cout << x[i] << " ";
            }

            for(int i = 1;i <= q;i++)
            {
                cout << bb[i] <<" "<< yy[i] <<" "<< rr[i] <<endl;
            }

            return 0;
        }*/
    }

//    cout << "cnt:" << cnt <<endl;
    fclose(stdin);
    fclose(stdout);
    return 0;
}
/*

*/

