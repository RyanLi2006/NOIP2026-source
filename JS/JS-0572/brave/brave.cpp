#include<bits/stdc++.h>
using namespace std;
long long a[500005];
long long x[500005];
bool vis[500005];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    long long c,k;
    cin >> c >> k;
    while(k > 0)
    {
        k -= 1;
        long long n,q;
        cin >> n >> q;
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        memset(vis,0,sizeof(vis));
        for(long long i = 1; i <= n ; i++)
        {
            cin >> a[i];
        }
        for(long long i = 1; i <= n ; i++)
        {
            cin >> x[i];
        }
        while(q > 0)
        {
            memset(vis,0,sizeof(vis));
            q -= 1;
            long long b,t,xy;
            cin >> b >> xy >> t;
            bool fanx = 1;
            while(t > 0)
            {   
                bool sf = 0;
                if(fanx == 1)
                {   
                    long long jsq = 0;
                    for(long long i = 1; i <= n ; i++)
                    {
                        if(x[i] > xy && vis[i] == 0) 
                        {
                            jsq = i;
                            break;
                        }
                    }
                    if(jsq == 0) break;
                    if(t >= (x[jsq] - xy))
                    {
                        t -= (x[jsq] - xy);
                        xy = x[jsq];
                        if(b >= a[jsq])
                        {
                            b += a[jsq];
                            vis[jsq] = 1;
                        }
                        else
                        {
                            fanx = 0;
                        }
                        
                    }
                    else
                    {
                        sf = 1;
                    }
                }
                else
                {
                    long long js;
                    for(long long i = n ; i >= i; i--)
                    {
                        if(x[i] < xy && vis[i] == 0)
                        {
                            js = i;
                            break;
                        }
                    }
                    if(js == 0) break;
                    if(t >= (xy - x[js]))
                    {
                        t -= (xy - x[js]);
                        xy = x[js];
                        if(b >= a[js])
                        {
                            b += a[js];
                            vis[js] = 1;
                        }
                        else
                        {
                            fanx = 1;
                        }
                        
                    }
                    else
                    {
                        sf = 1;
                    }
                    
                }
                if(sf == 1)
                {
                    t = 0;
                }
                
            }
            cout << b << " ";
        }
        cout << endl;
    }
    return 0;
}