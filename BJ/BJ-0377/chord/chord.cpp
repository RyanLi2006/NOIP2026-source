#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int check(int a,int b)
{
    int c = a;
    a = max(a,b);
    b = min(c,b);
    if(b == 0)
        return a;
    return check(a%b,b);
}
void solve()
{
    int a,b;
    cin >> a >> b;
    //cout << a << ' ' << b << endl;
    int ans = abs(a-b)-min(a,b);
    if(c >= 16 && c <= 18)
    {
        if(ans >= 0)
            cout << (a+ans)*(b+ans)/check(a+ans,b+ans);
        else
        {
            ans = a/abs(a-b)+1;
            ans *= abs(a-b);
            ans -= a;
            cout << (a+ans)*(b+ans)/check(a+ans,b+ans) << endl;
        }
        return;
    }
    if(check(a,b) == min(a,b))
    {
        cout << max(a,b) << endl;
        return;
    }
    if(a != b)
    {
    ans = abs(a-b);
    ans = a/ans+1;
    ans *= abs(a-b);
    ans -= a;
    //cout << ans << endl;
    //for(int x = 1;x <= abs(a-b);x++)
        ans = (a+ans)*(b+ans)/check(a+ans,b+ans);
    }
    else
    {
        cout << a << endl;
        return ;
    }
    ans = min(ans,(a+1)*(b+1)/check(a+1,b+1));
    cout << min(ans,a*b) << endl;
    return;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    while(t--)
    {
        //cout << 't' << t << endl;
        solve();
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
