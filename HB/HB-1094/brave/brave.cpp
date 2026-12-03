#include <bits/stdc++.h>
using namespace std;

int c,t,n,q,b,y,a[500005],x[500005];
long long r;

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    cin >> c >> t;
    while(t--)
    {
        cin >> n >> q;
        for(int i = 1;i <= n;i++) cin >> a[i];
        for(int i = 1;i <= n;i++) cin >> x[i];
        while(q--)
        {
            cin >> b >> y >> r;
            int pos = n,p = 1;
            for(int i = 1;i <= n;i++)
            {
                if(y < x[i])
                {
                    pos = i-1;
                    break;
                }
            }
            if((pos==n) || (a[pos]>b&&a[pos+1]>b))
            {
                cout << b << " ";
                continue;
            }
            while(r-abs(x[pos+p]-y) >= 0)
            {
                r -= abs(x[pos+p]-y);
                pos += p;
                y = x[pos];
                if(a[pos] > b) p = 0-p;
                else b += a[pos],a[pos] = 0;
                if(pos+p>n || pos+p<1) break;
            }
            cout << b << " ";
        }
        cout << endl;
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}
