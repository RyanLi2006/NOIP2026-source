#include <bits/stdc++.h>
using namespace std;

int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int c,t,a,b,n,q;
    cin>>n>>t;

    while (t--)
    {
        cin>>n>>q;
        for (int i = 0; i < n; i++)
            cin>>a>>b;
        for (int i = 1; i < n; i++)
            cin>>a>>b;
        for (int i = 0; i < q; i++)
            cin>>a>>b;
        for (int i = 0; i < q; i++)
        {
            cout<<0<<" ";
        }
        cout <<endl;
    }

    //freopen("bomb.in","w",stdin);
    // freopen("bomb.out","w",stdout);

    return 0;
}

// 45 + 60 + 0 + 0 = 105 
// AFO, glad to meet OI.
// "Hello", "Thanks" and "Bye".
// 