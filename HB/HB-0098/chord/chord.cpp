#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);

    int c,t;
    cin>>c>>t;
    while (t--)
    {
        ll a,b;
        cin>>a>>b;
        if (a>b) swap(a,b);
        if (b%a==0)
        {
            cout<<b<<"\n";
        }
        else if (b-a==1)
        {
            cout<<a*b<<"\n";
        }
        else
        {
            ll ch=b-a;
            if (ch>=a)
            {
                vector<ll> yn;
                for (int i=1;i*i<=ch;i++)
                {
                    if (ch%i==0)
                    {
                        if (ch/i!=i)
                        {
                            yn.push_back(i);
                            yn.push_back(ch/i);
                        }
                        else
                        {
                            yn.push_back(i);
                        }
                    }
                }
                sort(yn.begin(),yn.end());
                int x=lower_bound(yn.begin(),yn.end(),a)-yn.begin();
                b+=yn[x]-a,a+=yn[x]-a;
                cout<<a/(__gcd(a,b))*b<<"\n";
                // cout<<x<<" "<<b<<">\n";
            }
            else
            {
                if (a%ch==0)
                {
                    cout<<a/ch*b<<"\n";
                }
                else
                {
                    int x=a/ch+1;
                    b+=x*ch-a;
                    a+=x*ch-a;
                    cout<<a/(__gcd(a,b))*b<<"\n";
                }
            }
        }
    }

    return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/