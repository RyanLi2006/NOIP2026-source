#include <bits/stdc++.h>
using namespace std;
int c,t;
int n, q;
long long b,y,r;
struct monster
{
    long long x;
    long long a;
};
long long a[500005];
long long x[500005];


int main()
{
    freopen ("brave.in", "r", stdin);
    freopen ("brave.out", "w", stdout);

    cin >> c >> t;
    for (int T=1; T<=t; T++)
    {
        cin >> n >> q;
        for (int i=1; i<=n; i++)
            cin >> a[i];
        for (int i=1; i<=n; i++)
            cin >> x[i];
        for (int i=1; i<=q; i++)
        {
            stack <monster> le;
            stack <monster> ri;
            cin >> b;
            cin >> y;
            cin >> r;
            for (int j=1; j<=n; j++)
            {
                monster newm;
                newm.a =a[j];
                newm.x = x[j];
                if (x[j]<y) le.push(newm);
                else break;
            }
            for (int j=n; j>=1; j--)
            {
                monster newm;
                newm.a =a[j];
                newm.x = x[j];
                if (x[j]>y) ri.push(newm);
                else break;
            }
            char facing ='r';
            int beated = 0;
            while (r>=0)
            {
                if (beated == 2) break;
                if (facing =='r')
                {
                    if (ri.empty()) break;
                    if (r<ri.top().x - y)break;
                    else {
                        r-=(ri.top().x-y);
                        if (b>=ri.top().a)
                        {
                            y = ri.top().x;
                            b+=ri.top().a;
                            ri.pop();
                            beated = 0;
                        }
                        else
                        {
                            y= ri.top().x;
                            facing ='l';
                            beated++;
                        }
                    }
                }
                else if (facing =='l')
                {
                    if (le.empty()) break;
                    if (r<y - le.top().x)break;
                    else {
                        r-=(y-le.top().x);
                        if (b>=le.top().a)
                        {
                            y = le.top().x;
                            b+=le.top().a;
                            le.pop();
                            beated = 0;
                        }
                        else
                        {
                            y= le.top().x;
                            facing ='r';
                            beated++;
                        }
                    }
                }
            }
            cout << b << ' ';
        }
        cout << endl;
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}
