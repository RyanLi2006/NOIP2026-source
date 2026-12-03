#include<bits/stdc++.h>
using namespace std;
const int N=1e5+7;
long long n,m,i,j,k,c,x;
long long gcd(long long a,long long b)
{
    if(b==0) return a;
    else return gcd(b,a%b);
}
//感觉橙黑黑黑
//少说三个紫 
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long T;
    cin>>T>>T;
    for(;T>0;T--)
    {
        cin>>n>>m;
        if(n<m) c=m-n;
        else c=n-m;
        long long ans=n*m/gcd(n,m);
        for(i=1;i*i<=c;i++)
        {
            if(c%i==0)
            {
                x=i-(n%i);
                ans=min(ans,(n+x)*(m+x)/(i));
                x=(c/i)-(n%(c/i));
                ans=min(ans,(n+x)*(m+x)/(c/i));
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}
