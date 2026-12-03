#include<bits/stdc++.h>
#define int long long
using namespace std;
int number,T;
int gcd(int x,int y)
{
    if(y==0)return x;
    return gcd(y,x%y);
}
int lcm(int x,int y)
{
    return x*y/gcd(x,y);
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>number>>T;
    while(T--)
    {
        int a,b;
        cin>>a>>b;
        if(a==b)
        {
            cout<<a<<'\n';
            continue;
        }
        if(a>b)swap(a,b);
        int d=b-a;
        int ans1=lcm(a,b);
        if(a>d&&a%d!=0)
        {
            int x=d-a%d;
            a+=x; b+=x;
        }
        else if(a<d&&a%d!=0)
        {
            int sq=sqrt(d);
            vector<int> son;
            for(int i=1;i<=sq;i++)
                if(d%i==0)
                {
                    son.push_back(i);
                    son.push_back(d/i);
                }
            sort(son.begin(),son.end());
            int x=*lower_bound(son.begin(),son.end(),a)-a;
            a+=x; b+=x;
        }
        cout<<min(ans1,lcm(a,b))<<'\n';
    }
    return 0;
}
