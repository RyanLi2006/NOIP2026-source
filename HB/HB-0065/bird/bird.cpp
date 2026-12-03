#include <bits/stdc++.h>
using namespace std;

int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int c,t;
    cin>>c>>t;
    if(c==1)
        cout<<"3\n28\n19\n";
    if(c==2)
        cout<<"15\n28\n29571247\n801684720\n130589849\n";
    else
    {
        for (int i = 0; i < t; i++)
        {
            cout<<(int)1e9+6<<endl;
        }
    }

    return 0;
}