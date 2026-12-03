#include<bits/stdc++.h>
using namespace std;

long long primm(long long s)
{
    if(s <= 1) return 0;
    if(s == 2) return 1;
    long long t = sqrt(s);
    for(long long i = 2; i <= t + 1; i++)
    {
        if(s % i == 0) return 0;
    }
    return 1;
}



priority_queue <int> q;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long k,n;
    cin >> k >> n;
    while(n > 0)
    {
        n-=1;
        long long x,y;
        cin >> x >> y;
        long long s;
        s = abs(x-y);
        long long ans = 1;
        if(x % y == 0 || y % x == 0)
        {
            cout << max(x,y) << endl;
            continue;
        }
        if(s != 1 && s != 0)
        {
            long long t = sqrt(s);
            for(long long i = 2; i <= t + 1; i++)
            {      
                if(s == 1) break;
                if(s <= i) break;
                while(s % i == 0) 
                {
                    s /= i;
                    q.push(i);
                }
            }
            if(s != 1) q.push(s);
        }
        while(!q.empty())
        {
            long long mm = q.top();
            q.pop();
            long long m = x % mm;
            if(x == 1 || y == 1)
            {
                break;
            }
            if(m != 0)
            {
                long long bx = (x + mm - m) / mm;
                long long by = (y + mm - m) / mm;
                ans *= mm;
                x = bx;
                y = by;
            }
            else
            {
                long long bx = x / mm;
                long long by = y / mm;
                ans *= mm;
                x = bx;
                y = by;
            }
        }
        if(s == 0)
        {
            cout << x << endl;
        }
        else
        {
            ans *= x;
            ans *= y;
            cout << ans << endl;
        }
        
    }
    return 0;
}