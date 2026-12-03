#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,T;
    cin>>c>>T;
    ll a,b;
    while (T--)
    {
        cin>>a>>b;
        if (a==b)
        {
            cout<<a<<'\n';
            continue;
        }
        if (a<b)
            swap(a,b);
        //cout<<"num"<<a<<' '<<b<<'\n';
        if (a==b+1)
        {
            cout<<a*b<<'\n';
            continue;
        }
        if (a%b==0)
        {
            cout<<a<<'\n';
            continue;
        }
        bool f=0;
        for (ll n=(ll)a/b;n>=2;n--)
        {
            //cout<<n<<' '<<a-n*b<<' '<<n-1<<'\n';
            if (a-n*b<0)
            {
                //cout<<'?';
                break;
            }
            if ((a-n*b)%(n-1)==0)
            {
                //cout<<"n="<<n<<' ';
                cout<<a+(int)((a-n*b)/(n-1))<<'\n';
                f=1;
                break;
            }
        }
        if (!f)
        {

            //cout<<"ohno"<<a<<' '<<b<<' ';
            cout<<a*b/__gcd(a,b)<<'\n';
        }
    }

    return 0;
}
/*

*/
