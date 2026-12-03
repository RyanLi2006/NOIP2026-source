#include<bits/stdc++.h>
using namespace std;

#define int long long
int c,t;
bool is_zhi(int temp)
{
    if(temp == 2 || temp == 3 || temp == 5 || temp == 7)
        return true;
    else if(temp % 2 != 0 && temp % 3 != 0 && temp % 4 != 0 && temp % 5 != 0 && temp % 6 != 0 &&temp % 7 != 0 &&temp % 8 != 0 && temp % 9 != 0 && temp % 10 != 0)
        return true;
    else
        return false;
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        int a,b,between = 0;
        int the_max = 0,the_min = 0;
        cin>>a>>b;
        if(a == b)
        {
            cout<<a<<'\n';
            continue;
        }
        the_max = max(a,b);
        the_min = min(a,b);
        if(the_max % the_min == 0)
        {
            cout<<the_max<<'\n';
            continue;
        }
        if(abs(a - b) == 1)
        {
            int ans = a * b;
            cout<<ans<<'\n';
        }
        else if(is_zhi(abs(a - b)))
        {
            if(the_max % abs(a - b) == 0)
            {
                int gcd,ans;
                gcd = __gcd(a,b);
                int aa = a / gcd;
                int bb = b / gcd;
                ans = gcd * aa * bb;
                cout<<ans<<'\n';
                continue;
            }
            else
            {
                int add = 0,mid = 0,z,aa,bb,gcd,ans;
                gcd = abs(a - b);
                mid = the_max / gcd;
                z = abs(a - b) * (mid + 1);
                add = z - the_max;
                aa = a + add;
                bb = b + add;
                int t_gcd;
                t_gcd = __gcd(aa,bb);
                ans = t_gcd * (aa / t_gcd) * (bb / t_gcd);
                cout<<ans<<'\n';
                continue;
            }
        }
        between = abs(a - b);
        between *= 2;
        int g;
        g = between - the_max;
        g -= the_min;
        if(g % 2 == 0 && g > 0)
        {
            int ans;
            int jian = g / 2;
            int a_t = a + jian;
            int b_t = b + jian;
            int gcd = __gcd(a_t,b_t);
            ans = gcd * (a_t / gcd) * (b_t / gcd);
            cout<<ans<<'\n';
            continue;
        }
        if(a & 1 && b & 1)
        {
            int ans;
            int temp = the_max / the_min;
            int be = abs(a - b);
            int aa,bb,add;
            be *= temp;
            add = be - the_max;
            aa = a + add;
            bb = b + add;
            int gcd = __gcd(aa,bb);
            ans = gcd * (aa / gcd) * (bb/gcd);
            cout<<ans<<'\n';
            continue;
        }
    }
    return 0;
}
//rp++
//AFO
