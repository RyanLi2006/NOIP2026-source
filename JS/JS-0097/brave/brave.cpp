#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int,int>;
using pll = pair<ll,ll>;

ll a[500005];
ll x[500005];
ll f1[500005];
ll f2[500005];
ll ft[500005];

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    if(c>=15 && c<=17)
        while(t--)
        {
            int n,q;
            cin>>n>>q;
            for(int i=1; i<=n; i++)
                cin>>a[i];
            for(int i=1; i<=n; i++)
                cin>>x[i];

            f1[1] = a[1];
            f2[1] = 2*a[1];
            ft[1] = 0;
            for(int i=2; i<=n; i++)
            {
                if(f2[i-1] >= a[i])
                {
                    f1[i] = f1[i-1];
                    f2[i] = f2[i-1] + a[i];
                }
                else
                {
                    f1[i] = a[i]+f1[i-1]-f2[i-1];
                    f2[i] = 2*a[i];
                }
            }

            for(int i=1; i<=n; i++)
            {
                //cerr<<"i"<<i<<" f1:"<<f1[i]<<" f2:"<<f2[i]<<endl;
            }
            for(int tt=1; tt<=q; tt++)
            {
                //cerr<<"fight:"<<tt<<'\n';
                ll b,y,r;
                cin>>b>>y>>r;
                int tr = (upper_bound(x+1,x+n+1,y+r)-x)-1;
                int tl = 1;

                if((x[1]-y)>r)
                {
                    //cerr<<x[1]<<" "<<y<<" "<<r<<'\n';
                    cout<<b<<' ';
                    continue;
                }
                while(tl+1<tr)
                {
                    int mid = (tl+tr)/2;
                    //cerr<<"tl:"<<tl<<" tr:"<<tr<<" mid:"<<mid<<" "<<(b>=f1[mid])<<endl;
                    if(b >= f1[mid])
                    {
                        tl = mid;
                    }
                    else
                    {
                        tr = mid;
                    }
                }
                int ans;
                if(b>=f1[tr]) ans = tr;
                else if(b>=f1[tl]) ans = tl;
                else
                {
                    cout<<b<<' ';
                    continue;
                }
                cout<<f2[ans]-f1[ans]+b<<' ';
                //cerr<<tr<<" "<<a[tr]<<" "<<x[tr]<<'\n';
            }
            cout<<endl;
        }
    else
    {
        while(t--)
        {
            int n,q;
            cin>>n>>q;
            for(int i=1; i<=n; i++)
                cin>>a[i];
            for(int i=1; i<=n; i++)
                cin>>x[i];
            for(int tt=1; tt<=q; tt++)
            {
                //cerr<<"fight:"<<tt<<'\n';
                ll b,y,r;
                cin>>b>>y>>r;

                int hnt_r,hnt_l;
                hnt_r = (upper_bound(x+1,x+n+1,y)-x);
                hnt_l = hnt_r-1;
                //cerr<<hnt_r<<endl;
                if(hnt_l>=n)
                {
                    cout<<b;
                    if(tt!=q)cout<<' ';
                    continue;
                }
                bool right = true;
                ll nowt = 0;
                int nowy = y;
                bool exit = false;
                while(!exit)
                {
                    //cerr<<"!1"<<endl;
                    int old_hr = hnt_r;
                    int old_hl = hnt_l;
                    while(true)
                    {
                        //cerr<<"!11"<<endl;
                        if(hnt_r>n)
                        {
                            cout<<b;
                            if(tt!=q)cout<<' ';
                            exit = true;
                            break;
                        }
                        nowt += x[hnt_r] - nowy;
                        nowy = x[hnt_r];
                        if(nowt > r)
                        {
                            cout<<b;
                            if(tt!=q)cout<<' ';
                            exit = true;
                            break;
                        }
                        if(b>=a[hnt_r])
                        {
                            b+=a[hnt_r];
                            hnt_r++;
                        }
                        else
                        {
                            right = false;
                            break;
                        }
                    }
                    if(exit) break;
                    //cerr<<"!2"<<endl;
                    while(true)
                    {
                        //cerr<<"!21"<<endl;
                        if(hnt_l<1)
                        {
                            cout<<b;
                            if(tt!=q)cout<<' ';
                            exit = true;
                            break;
                        }
                        nowt += nowy - x[hnt_l];
                            nowy = x[hnt_l];
                        if(nowt > r)
                        {
                            cout<<b;
                            if(tt!=q)cout<<' ';
                            exit = true;
                            break;
                        }
                        if(b>=a[hnt_l])
                        {
                            b+=a[hnt_l];
                            hnt_l--;
                        }
                        else
                        {
                            right = true;
                            break;
                        }
                    }
                    if(exit) break;
                    if(old_hr == hnt_r && old_hl == hnt_l) break;
                }
                //cerr<<"1!!!"<<endl;
                if(!exit)
                {

                    cout<<b;
                    if(tt!=q)cout<<' ';
                }
            }
            cout<<endl;
        }
    }

    return 0;
}

// NOIP 2026  rp++
// 1099!
