#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N = 1e9+10;

ll gcd(ll a,ll b)
{
    ll c = a%b;
    if(c) return gcd(b,c);
    return b;
}
bool zhi(ll a)
{
    for(int i = 2;i*i<=a;i++)
    {
        if(a%i == 0) return 0; 
    }
    return 1;

}


ll x;




int main()
{

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);     

    int C,t;
    cin>>C>>t;
    
    while(t--)
    {
        ll a,b;
        cin>>a>>b;
        if(a<b) swap(a,b);

        if(a%b==0)
        {
            cout<<a<<"\n";
            continue;
        }

        ll c = a-b;

        if(c>b)
        {
            ll sh = c/b,shang = c%b;
            if(sh == 1) 
            {
                x = c-b;
            }
            else
            {
                if(zhi(c) || (C>=16 && C<=18))
                {
                    x = c-b;
                }
                for(int i = b;i<=c;i++)
                {
                    if(c%i == 0)
                    {
                        x = i-b;
                        break;
                    }
                }
            }
        } 
        else
        {
            ll shang = b/c,yu = b%c;
            if(yu) shang++;
            x = shang*c-b;
        }
        
        a+=x;
        b+=x;
        ll g = gcd(a,b);
        cout<<(a/g)*(b/g)*g<<"\n";
        



    }
    



 



    return 0;
}