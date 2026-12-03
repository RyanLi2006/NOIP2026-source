#include <bits/stdc++.h>
using namespace std;


int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    int c, t;
    cin >> c >> t;
    while(t--)
    {
        int n, q;
        cin >> n >> q;
        for(int i = 1;i <= q;i++)
            cout << rand() % n << " ";
        cout << "\n";
    }
    return 0;
}
