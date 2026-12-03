#include<bits/stdc++.h>
using namespace std;
int c,T,n,q,L,R,las,pos,flag;
long long a[500005],x[500005],s[500005],mx[500005],mxl[500005],mxr[500005],b,y,r;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    if(c >= 15 && c <= 17)
    {
        while(T--)
        {
            cin>>n>>q;
            for(int i = 1;i <= n;i++)
            {
                cin>>a[i];
                s[i] = s[i - 1] + a[i];
                mx[i] = max(mx[i - 1],a[i] - s[i - 1]);
            }
            for(int i = 1;i <= n;i++) cin>>x[i];
            while(q--)
            {
                cin>>b>>y>>r;
                R = upper_bound(x + 1,x + n + 1,y + r) - x - 1;
                cout<<(b + s[upper_bound(mx + 1,mx + R + 1,b) - mx - 1])<<' ';
            }
            cout<<'\n';
        }
    }
    else if(c <= 9)
    {
        while(T--)
        {
            cin>>n>>q;
            for(int i = 1;i <= n;i++) cin>>a[i];
            for(int i = 1;i <= n;i++) cin>>x[i];
            while(q--)
            {
                cin>>b>>y>>r;
                L = upper_bound(x + 1,x + n + 1,y) - x;
                R = L - 1;
                pos = 1;
                flag = 0;
                while(true)
                {
                    if(pos == 1)
                    {
                        if(R + 1 > n) break;
                        if(x[R + 1] - y <= r)
                        {
                            r -= (x[R + 1] - y);
                            y = x[R + 1];
                            if(b >= a[R + 1])
                            {
                                b += a[R + 1];
                                R++;
                                flag = 0;
                            }
                            else
                            {
                                pos = -1;
                                flag++;
                            }
                        }
                        else break;
                    }
                    else
                    {
                        if(L - 1 < 1) break;
                        if(y - x[L - 1] <= r)
                        {
                            r -= (y - x[L - 1]);
                            y = x[L - 1];
                            if(b >= a[L - 1])
                            {
                                b += a[L - 1];
                                L--;
                                flag = 0;
                            }
                            else
                            {
                                pos = 1;
                                flag++;
                            }
                        }
                        else break;
                    }
                    //cout<<b<<' '<<y<<' '<<r<<' '<<L<<' '<<R<<' '<<pos<<' '<<flag<<'\n';
                    if(flag >= 2) break;
                }
                cout<<b<<' ';
            }
            cout<<'\n';
        }
    }
    else
    {
        while(T--)
        {
            cin>>n>>q;
            for(int i = 1;i <= n;i++)
            {
                cin>>a[i];
                s[i] = s[i - 1] + a[i];
            }
            for(int i = 1;i <= n;i++) mxl[i] = max(mxl[i - 1],a[i]);
            mxr[n + 1] = 0;
            for(int i = n;i >= 1;i--) mxr[i] = max(mxr[i + 1],a[i]);
            for(int i = 1;i <= n;i++) cin>>x[i];
            while(q--)
            {
                cin>>b>>y>>r;
                L = upper_bound(x + 1,x + n + 1,y) - x;
                R = L - 1;
                pos = 1;
                flag = 0;
                while(true)
                {
                    if(pos == 1)
                    {
                        if(R + 1 > n) break;
                        if(b >= mxr[R + 1])
                        {
                            las = upper_bound(x + R + 1,x + n + 1,y + r) - x - 1;
                            b += (s[las] - s[R]);
                            break;
                        }
                        if(x[R + 1] - y <= r)
                        {
                            r -= (x[R + 1] - y);
                            y = x[R + 1];
                            if(b >= a[R + 1])
                            {
                                b += a[R + 1];
                                R++;
                                flag = 0;
                            }
                            else
                            {
                                pos = -1;
                                flag++;
                            }
                        }
                        else break;
                    }
                    else
                    {
                        if(L - 1 < 1) break;
                        if(b >= mxl[L - 1])
                        {
                            las = lower_bound(x + 1,x + (L - 1) + 1,y - r) - x;
                            b += (s[L - 1] - s[las - 1]);
                            break;
                        }
                        if(y - x[L - 1] <= r)
                        {
                            r -= (y - x[L - 1]);
                            y = x[L - 1];
                            if(b >= a[L - 1])
                            {
                                b += a[L - 1];
                                L--;
                                flag = 0;
                            }
                            else
                            {
                                pos = 1;
                                flag++;
                            }
                        }
                        else break;
                    }
                    //cout<<b<<' '<<y<<' '<<r<<' '<<L<<' '<<R<<' '<<pos<<' '<<flag<<'\n';
                    if(flag >= 2) break;
                }
                cout<<b<<' ';
            }
            cout<<'\n';
        }
    }
    return 0;
}
//2026.11.28 21:00~22:00 elemental assembler
