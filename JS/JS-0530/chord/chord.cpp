#include<bits/stdc++.h>
using namespace std;
int c,t,q,x;
long long ans,a,b;
bool zhi(int s)
{
    for(int i=2;i<=sqrt(s);i++)
        if(s%i==0)return false;
    return true;
}
long long gcd(long long m,long long n)
{
    if(m==0)return n;
    return gcd(n%m,m);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    for(int e=1;e<=t;e++)
    {
        cin>>a>>b;
        q=min(a,b);
        b=max(a,b);
        a=q;
        q=gcd(a,b);
        a=a/q;
        b=b/q;
        if(b%a==0)
        {
            ans=b;
            cout<<ans*q<<endl;
            continue;
        }
        else if(b-a==1)
        {
            ans=a*b;
            cout<<ans*q<<endl;
            continue;
        }
        //a<b-a
        else if(a<b-a)
        {
            if(zhi(b-a))
            {
                ans=2*b-2*a;
                cout<<ans*q<<endl;
                continue;
            }
            else for(int i=1;i<=b-a-a;i++)
            {
                if((b-a)%(a+i)==0)
                {
                    x=i;
                    ans=b+x;
                    cout<<ans*q<<endl;
                    break;
                }
            }
            continue;
        }
        else
        {
            x=b-a-(a%(b-a));
            a+=x;
            b+=x;
            ans=a*b/(b-a);
            cout<<ans*q<<endl;
        }
    }
    return 0;
}
