#include<bits/stdc++.h>
using namespace std;

#define int long long

int a[500005],x[500005];
int need[500005];
int summ[500005];

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while (t--)
    {
        int n,q;
        cin >> n >> q;
        for (int i=1;i<=n;i++)
            cin >> a[i];
        for (int i=1;i<=n;i++)
            cin >> x[i];
        int sum=0;
        for (int i=1;i<=n;i++)
        {
            need[i]=a[i]-sum;
            sum=sum+a[i];
            need[i]=max(need[i],need[i-1]);
            summ[i]=summ[i-1]+a[i];
        }
        while (q--)
        {
            int b,y,r;
            cin >> b >> y >> r;
            if (y>x[n]) cout << b << " ";
            else if (10<=c && c<=12)
            {
                int wei=lower_bound(x+1,x+n+1,y)-x;
                int l=wei-1;
                int fangxiang=1;
                int now=y;
                int ans=b;
                bool jiejue=true;
                //cout << "&&&" << wei << " " << l << " " << now << endl;
                while (r>0 && (wei<=n || fangxiang==0) && (l>=1 || fangxiang==1))
                {
                    if (ans>=30) break;
                    if (fangxiang==1)
                    {
                        if (ans<a[wei])
                        {
                            if (!jiejue)
                            {
                                r=0;
                                break;
                            }
                            r=r-(x[wei]-now);
                            now=x[wei];
                            fangxiang=0;
                            jiejue=false;
                        }
                        else
                        {
                            if (r<x[wei]-now)
                            {
                                r=0;
                                break;
                            }
                            else
                            {
                                jiejue=true;
                                r=r-(x[wei]-now);
                                now=x[wei];
                                ans=ans+a[wei];
                                wei++;
                            }
                        }
                    }
                    else
                    {
                        if (ans<a[l])
                        {
                            if (!jiejue)
                            {
                                r=0;
                                break;
                            }
                            r=r-(now-x[l]);
                            now=x[l];
                            fangxiang=1;
                            jiejue=false;
                        }
                        else
                        {
                            if (r<now-x[l])
                            {
                                r=0;
                                break;
                            }
                            else
                            {
                                jiejue=true;
                                r=r-(now-x[l]);
                                now=x[l];
                                ans=ans+a[l];
                                l--;
                            }
                        }
                    }
                }
                if (r>0)
                {
                    if (fangxiang==0)
                    {
                        int weii=lower_bound(x+1,x+l+1,now-r)-x;
                        ans=ans+summ[l]-summ[weii-1];
                    }
                    else
                    {
                        int weii=upper_bound(x+wei,x+n+1,now+r)-x;
                        weii--;
                        ans=ans+summ[weii]-summ[wei-1];
                    }
                }
                cout << ans << " ";
            }
            else if (c<=9)
            {
                int wei=lower_bound(x+1,x+n+1,y)-x;
                int l=wei-1;
                int fangxiang=1;
                int now=y;
                int ans=b;
                bool jiejue=true;
                //cout << "&&&" << wei << " " << l << " " << now << endl;
                while (r>0 && (wei<=n || fangxiang==0) && (l>=1 || fangxiang==1))
                {
                    if (fangxiang==1)
                    {
                        if (ans<a[wei])
                        {
                            if (!jiejue)
                            {
                                r=0;
                                break;
                            }
                            r=r-(x[wei]-now);
                            now=x[wei];
                            fangxiang=0;
                            jiejue=false;
                        }
                        else
                        {
                            if (r<x[wei]-now)
                            {
                                r=0;
                                break;
                            }
                            else
                            {
                                jiejue=true;
                                r=r-(x[wei]-now);
                                now=x[wei];
                                ans=ans+a[wei];
                                wei++;
                            }
                        }
                    }
                    else
                    {
                        if (ans<a[l])
                        {
                            if (!jiejue)
                            {
                                r=0;
                                break;
                            }
                            r=r-(now-x[l]);
                            now=x[l];
                            fangxiang=1;
                            jiejue=false;
                        }
                        else
                        {
                            if (r<now-x[l])
                            {
                                r=0;
                                break;
                            }
                            else
                            {
                                jiejue=true;
                                r=r-(now-x[l]);
                                now=x[l];
                                ans=ans+a[l];
                                l--;
                            }
                        }
                    }
                }
                cout << ans << " ";
            }
            else if (15<=c && c<=17)
            {
                int wei=upper_bound(need+1,need+n+1,b)-need;
                wei--;
                int zou=upper_bound(x+1,x+n+1,y+r)-x;
                zou--;
                if (wei<=zou) cout << b+summ[wei] << " ";
                else cout << b+summ[zou] << " ";
            }
        }
        cout << "\n";
    }

    return 0;
}
