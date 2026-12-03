#include<bits/stdc++.h>
using namespace std;
int gcb(int a,int b)
{
    if(a%b==0)return b;
    return gcb(b,a%b);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        long long a,b;
        long long ans;
        cin>>a>>b;
        if(a>b)swap(a,b);//a<b
        if(b%a==0)
        {
            cout<<b<<'\n';
            continue;
        }
        long long c=b-a;
        ans=a*b/gcb(a,b);
        long long l=b-b/c*c;
        for(long long i=1;i*i<=c;i++)
        {
            if(c%i==0)
            {
                long long a1=(b/c)*c+i,b1=(b/c)*c+i-c,a2=(b/c)*c+c/i,b2=(b/c)*c+c/i-c;
                if(b1>=l)ans=min(ans,(a1)*(b1)/gcb(a1,b1));
                if(b2>=l)ans=min(ans,(a2)*(b2)/gcb(a2,b2));
            }

        }
        cout<<ans<<'\n';
    }
}
