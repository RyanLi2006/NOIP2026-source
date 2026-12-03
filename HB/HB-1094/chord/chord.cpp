#include <bits/stdc++.h>
using namespace std;

int c,t,a,b;
long long ans;

int g(int m,int n)
{
    if(n%m == 0) return m;
    g(m-n%m,n%m);
}
long long f(int x,int y)
{
    ans = 2e18;
    if(y-x == 1) return (long long)x*y;
    if(y%x == 0) return y;
    int ch = y-x;
    if(c>=16 && c<=18)
    {
        int nx = x/ch,ny = y/ch;
        if(x%ch) nx++;
        if(y%ch) ny++;
        nx *= ch,ny *= ch;
        ans = min((long long)ny/g(nx,ny)*nx,(long long)y/g(x,y)*x);
    }
    else
    {
        for(int i = 1;i <= ch;i++)
        {
            if(ch%i == 0)
            {
                int nx = x/i,ny = y/i;
                if(x%i) nx++;
                if(y%i) ny++;
                nx *= i,ny *= i;
                ans = min((long long)ny/g(nx,ny)*nx,ans);
            }
        }
    }
    return ans;
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    cin >> c >> t;
    while(t--)
    {
        cin >> a >> b;
        cout << f(min(a,b),max(a,b)) << endl;
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}
