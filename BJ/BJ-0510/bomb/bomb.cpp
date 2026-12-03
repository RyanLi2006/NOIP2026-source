#include<cmath>
#include<cstdio>
#include<iostream>
#include<algorithm>
using namespace std;

int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin >> c >> t;
    while(t--)
    {
        int n,m;
        cin >> n >> m;
        int mx = 0;
        for(int i = 1; i <= n; i++)
        {
            int x,y;
            cin >> x >> y;
            mx = max(mx,x);
        }
        for(int i = 1; i < n; i++)
        {
            int x,y;
            cin >> x >> y;
        }
        while(m--)
        {
            int x,y;
            cin >> x >> y;
            cout << mx << " ";
        }
        cout << "\n";
    }
    return 0;
}
