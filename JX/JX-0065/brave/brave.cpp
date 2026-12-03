#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a[500001],x[500001];
ll find(ll l,ll r,ll f)
{
    ll ans = l;
    while(l<=r)
    {
        ll mid = (l+r)/2;
        if(x[mid]>f)ans = min(ans,mid),r = mid-1;
        else l = mid+1;
    }
    cout << ":" << ans << endl;
    return ans;
}
int main()
{
    // freopen("brave2.in","r",stdin);
    // freopen("brave.out","w",stdout);
    // ios::sync_with_stdio(0);
    // cin.tie(0),cout.tie(0);
    int c,t;
    cin  >> c >> t;
    while(t--)
    {
        ll n,q;
        cin >> n >> q;
        for(int i = 1;i<=n;i++)
        {
            cin >> a[i];
        }
        for(int i = 1;i<=n;i++)
        {
            cin >> x[i];
        }
        a[0] = a[n+1] = 1e18;
        while(q--)
        {
            ll b,y,r;
            cin >> b>>y>>r;
            ll tim = 0,bo;
            int s = upper_bound(x+1,x+n+1,y)-x;
            // cout << s  << ":"<< endl;
            int br = 1;
            int lasl = s-1,lasr = s;
            while(br&&tim<=r)
            {
                br = 0;
                bo = 0;
                for(int i = lasr;i<=n;i++)
                {
                    if(x[i]-y+tim>r)
                    {
                        tim += x[i]-y;
                        break;
                    }
                    if(a[i]>b)
                    {
                        bo = 1;
                        tim += 2*(x[i]-y);
                        lasr = i;
                        break;
                    }
                    b+=a[i];
                    br = 1;
                }
                if(!bo)break;
                for(int i = lasl;i>=0;i--)
                {
                    if(y-x[i]+tim>r)
                    {
                        tim += y-x[i];
                        break;
                    }
                    if(a[i]>b)
                    {
                        tim+=2*(y-x[i]);
                        lasl = i;
                        break;
                    }
                    b+=a[i];
                    br = 1;
                }
                // cout << b << " ";
                // cout << lasl << " " << lasr << endl;
                // cout << tim << endl;
            }
            
            cout << b << " ";
        }
        cout << endl;
    }
        
    return 0;
}

// 6 6
// 1 2 1 1 1 1
// -6 -4 -2 0 2 4
// 1000000000 -5 1
// 1000000000 -5 1
// 1000000000 -5 2
// 999999999 -5 1000
// 1000000000 -5 1000
// 1000000000 -5 1000