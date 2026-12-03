#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=105;
ll c,t;
bool zs(int q)
{
    if(q==1)
        return false;
    else
        for(int i=2;i<=sqrt(q);i++)
            if(q%i==0)
                return false;
    return true;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>c>>t;
    while(t--)
    {
        ll a,b;
        cin>>a>>b;
        ll x=abs(a-b);
        int flag=0;
        if(a==b)
        {
            cout<<a<<endl;
            flag=1;
            continue;
        }
        if(x==1)
        {
            cout<<a*b<<endl;
            flag=1;
            continue;
        }
        for(int i=1;i<=9;i++)
        {
            ll xx=pow(10,i);
            if(a%xx==0&&b%xx==0)
            {
                flag=1;
                a/=xx;
                b/=xx;
                cout<<a*b*xx<<"\n";
                break;
            }
        }
        ll maxn=max(a,b);
        ll minn=min(a,b);
        if(maxn%minn==0)
        {
            cout<<maxn<<endl;
            flag=1;
            continue;
        }
        else
        {
            if(zs(x-minn)==true&&flag==0)
            {
                for(int i=1;i<=sqrt(x-minn);i++)
                {
                    if((maxn+x*i)%(minn+x%i)==0)
                        cout<<maxn+x*i<<endl; 
                }
            }

            else if((maxn+1)%(minn+1)==0&&flag==0)
            {
                cout<<maxn+1<<"\n";
                continue;
            }
            else
            {
                if(flag==0)
                {
                    for(int i=2;i<=ceil(sqrt(x));i--)
                    if(x%i==0)
                    {
                        ll sum1=x/i;
                        if((maxn+sum1-minn)%sum1==0)
                        {
                            cout<<maxn+sum1-minn<<"\n";
                            break;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
//big#Surprise@26
// g++ chord.cpp -o chord.exe
//./chord.exe
                     