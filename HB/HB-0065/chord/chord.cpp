#include <bits/stdc++.h>
using namespace std;

long long c,t;
long long a,b;
long long mint=1e18+7;

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin>>c>>t;
    while (t--)
    {
        cin>>a>>b;
        if(a>b)
            swap(a,b);

        if(b==a)
        {
            cout << a<<endl;
            continue;
        }
        else if(b-a==1)
        {
            cout << a*b <<endl;
            continue;
        }
        else if(b%a==0)
        {
            cout <<b<<endl;
            continue;
        }
        else
        {
            mint=a*b;
            for (int i = 0; i < 4003; i++)
            {
                a++,b++;
                if(b%a==0)
                    mint=min(b,mint);
                if((a*b)%2==0)
                    mint=min((a*b)/2,mint);
                if((a*b)%3==0&&a>=3)
                    mint=min((a*b)/3,mint);
                if((a*b)%2==0)
                    mint=min((a*b)/2,mint);
                if((a*b)%5==0&&a>=5)
                    mint=min((a*b)/5,mint);
                if((a*b)%7==0&&a>=7)
                    mint=min((a*b)/7,mint);
                if((a*b)%11==0&&a>=11)
                    mint=min((a*b)/11,mint);
                if((a*b)%13==0&&a>=13)
                    mint=min((a*b)/13,mint);
                if((a*b)%17==0&&a>=17)
                    mint=min((a*b)/17,mint);
            }
            cout << mint<<endl;
        }   
    }

    return 0;
}