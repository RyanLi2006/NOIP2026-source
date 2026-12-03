#include<bits/stdc++.h>
using namespace std;
#define int long long
// int gcd(int a,int b)
// {
//     if(b==0) return a;
//     else return gcd(b,b%a);
// }
int s[100005],k[100005];
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c,t; cin>>c>>t;
    while(t--)
    {
        int a,b;
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(a==b)
        {
            cout<<a<<'\n';
            continue;
        }
        int c=a-b;
        int top=0,top1=0;
        for(int i=1;i*i<=c;i++)
        {
            if(c%i==0)
            {
                s[++top]=i;
                k[top]=c/i;
            }
        }
        top1=top;
        while(top)
        {
            s[++top1]=k[top];
            top--;
        }
        // for(int i=1;i<=top1;i++) cout<<s[i]<<" ";
        // cout<<'\n';
        if(c>b)
        {
            int k=lower_bound(s+1,s+top1+1,b)-s;
            // cout<<s[k]<<" ";
            int gg=s[k]-b;
            b+=gg; a+=gg;
            // cout<<a<<" "<<b<<" ";
            int j=__gcd(a,b);
            cout<<a*b/j<<'\n';
        }
        else
        {
            int gg=((b+c-1)/c)*c-b;
            b+=gg; a+=gg;
            int j=__gcd(a,b);
            cout<<a*b/j<<'\n';
        }
    }
    return 0;
}