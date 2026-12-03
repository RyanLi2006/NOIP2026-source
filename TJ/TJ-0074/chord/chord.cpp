#include<bits/stdc++.h>
using namespace std;
using ll = long long;
//++rp


int main()
{
    freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin >> c >> t;
    for(int k = 1 ; k <= t ; k++)
    {
        ll a,b;
        cin >> a >> b;
        if(b>a) swap(a,b);//a>b
        ll d = a-b;
        if(a%b == 0)
        {
            cout << a << "\n";
            continue;
        }
        if(b > d)
        {
            //cout << a*b << "\n";
            //continue;
            ll l = 1,r = b,ans=0;
            while(l < r)
            {
                ll mid = (l+r)>>1;
                if(b >= d*mid)
                {
                    l = mid+1;
                    continue;
                }
                if(b < d*mid)
                {
                    r = mid-1;
                    continue;
                }
            }
            for(ll i = r-1 ; i <= r+1 ; i++)
            {
                if(b <= d*i)
                {
                    cout << (a+(i*d-b))*i << "\n";
                    break;
                }
            }
        }
        else{
            ll l = 1,r = d,ans=0;
            while(l < r)
            {
                ll mid = (l+r)>>1;
                if(d > b*mid)
                {
                    l = mid+1;
                    continue;
                }
                if(d < b*mid)
                {
                    r = mid-1;
                    continue;
                }
            }
            for(ll i = r+1 ; i >= 1 ; i--)
            {
                if(d/i > b && d%i == 0)
                {
                    ans = d/i-b;
                    cout << a+ans << "\n";
                    break;
                }
            }
        }
    }
    return 0;
}
