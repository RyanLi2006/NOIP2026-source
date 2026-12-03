#include<bits/stdc++.h>
using namespace std;
#define ll long long
int gcd(int a,int b)
{
    if(b==0)
    {
        return a;
    }
    else{
        return gcd(b,a%b);
    }
}
ll res[100005];
int cnt=0;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int s,t;
    cin>>s>>t;
    while(t--)
    {
        cnt=0;
        ll a,b;
        cin>>a>>b;
        if(a==b)
        {
            cout<<a<<'\n';
            continue;
        }
        if(b-a==1||a-b==1||a==1||b==1)
        {
            cout<<a*b<<'\n';
            continue;
        }
        ll q=abs(a-b);
        if(a>b)
        {
            swap(a,b);
        }
        if(a>q)
        {
            ll o=a/q;
            if(a%q!=0)
            {
                o++;
            }
            a=o*q;
            b=a+q;
        }
        else{
            for(int i=1;i*i<=q;i++)
            {
                if(q%i==0)
                {
                    res[++cnt]=i;
                    if(q/i!=i)
                    {
                        res[++cnt]=q/i;
                    }
                }
            }
            sort(res+1,res+1+cnt);
            for(int i=1;i<=cnt;i++)
            {
                if(a<=res[i])
                {
                    a=res[i];
                    b=a+q;
                    break;
                }
            }
        }
        cout<<a*b/gcd(a,b)<<'\n';
    }
    return 0;
}
