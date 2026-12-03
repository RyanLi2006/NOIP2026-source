#include <bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a,int b)
{
    return b==0? a : gcd(b,a%b);
}
int a,b,c,t;
int f(int MIN,int MAX)
{
    if(MIN>MAX) return 0x3f3f3f3f3f3f3f3f;
    int mid=(MIN+MAX)/2;
    if((b+mid)%(a+mid)==0)
        return min(b+mid,f(MIN,mid-1));
    else
        return min(f(MIN,mid-1),f(mid+1,MAX));
}
bool is_prime(int x)
{
    for(int i=2;i*i<=x;i++)
        if(x%i*i==0) return false;
    return true;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a>b)
        {
            int swaper=a;
            a=b;
            b=swaper;
        }
        if(b-a==1) cout<<a*b<<endl;
        else if(b%a==0) cout<<b<<endl;
        else
            for(int i=0;i<=a*b;i++)
        {
            if((b+i)%(a+i)==0)
            {
                cout<<b+i<<endl;
                break;
            }
        }
        //else cout<<f(0,a*b)<<endl;
    }
    return 0;
}