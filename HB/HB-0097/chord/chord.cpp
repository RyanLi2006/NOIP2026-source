#include <bits/stdc++.h>
#define int long long
using namespace std;
int C,T,a,b,k,b1,g;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    while(T--)
    {
        cin>>a>>b;if(a>b)swap(a,b);
        k=b-a;if(!k){cout<<a<<"\n";continue;}
        g=__gcd(a,b);
        if(k==1||g!=1){cout<<a/g*b<<"\n";continue;}
        if(k<a)
        {
            int t1=a/k;if(a%k!=0)t1++;
            int t2=b/k;if(b%k!=0)t2++;
            cout<<t1*t2*k<<"\n";continue;
        }
        if(k%(k/a)==0)k=k/(k/a);
        b1=b/k;if(b%k!=0)b1++;
        b1*=k;
        cout<<b1<<"\n";
    }
    return 0;
}
