#include<iostream>
using namespace std;
const int N = 5e5 + 10;
typedef long long ll;
ll T,n,q,x[N],a[N],c,b,y,r,in_l,in_r,in,z;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr),cout.tie(nullptr);
    cin >>c >> T;
    while(T--)
    {
        cin >> n >> q;
        for(int i = 1;i<=n;i++)
        {
            cin >> a[i];
        }
        for(int i = 1;i<=n;i++)
        {
            cin >> x[i];
        }
        while(q--)
        {
            in_l = 0,in_r = 0,in = n + 1;
            cin >> b >> y >> r;
            z = 1;
            for(int i =1;i<=n;i++)
            {
                if(x[i] >= y)
                {
                    in_r = i;
                    in_l = i - 1;
                    in = i;
                    break;
                }
            }
            while(r > 0)
            {
               // cout << in << " "<<b<<" " <<y<<" "<<x[in]<<" "<<r<<" " <<  y - x[in]<< '\n';
                if(b < a[in_l] && b < a[in_r]) break;//{cout << "*\n";break;}
                if(in > n || in < 1) break;//{cout << "**\n";break;}
                if(r < abs(y - x[in])) break;//{cout << "***\n";break;}
                r -= abs(y - x[in]);
                if(b >= a[in])
                {
                    y = x[in];
                    b += a[in];
                    in+=z;
                    if(z == 1) in_r = in;
                    else in_l = in;
                }
                else
                {
                    y = x[in];
                    if(z == 1) in_r = in,in = in_l,z = -1;
                    else in_l = in,in = in_r,z = 1;
                }
            }
            cout << b << " ";
        }
    cout << "\n";
    }
}
