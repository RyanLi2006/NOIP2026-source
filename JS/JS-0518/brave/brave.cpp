#include<iostream>
using namespace std;

const int MAXN = 5e5 + 10;
int a[MAXN], x[MAXN];

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int c = 0, t = 0;

    cin >> c >> t;

    while( t-- )
    {
        /*int n = 0, q = 0;
        int s = 0, dx = 0, time = 0;

        for(int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }

        for(int i = 1; i <= n; i++)
        {
            cin >> x[i];
        }

        cin >> s >> dx >> time;

        while( time -- )
        {
            dx ++;

            for(int i = 1; i <= n; i ++)
            {
                if( x[i] == dx )
                {
                    if( s >= a[i] )
                    {
                        s += a[i];
                    }
                    else
                    {
                        dx = -dx;
                    }
                }
            }
        }*/
        int n = 0, q = 0;
        int s = 0, dx = 0, time = 0;

        for(int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }

        for(int i = 1; i <= n; i++)
        {
            cin >> x[i];
        }

        cin >> s >> dx >> time;

        while( time -- )
        {
            dx ++;

            for(int i = 1; i <= n; i ++)
            {
                if( x[i] == dx )
                {
                    if( s >= a[i] )
                    {
                        s += a[i];
                    }
                    else
                    {
                        dx = -dx;
                    }
                }
            }
        }

        cout << s << endl;
    }

    return 0;
}
