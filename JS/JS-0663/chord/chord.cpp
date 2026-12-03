#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,num,bb;
long long ans;
vector<int> v;
int gcd(int x,int y)
{
    if(!y) return x;
    return gcd(y,x%y);
}
long long gmd(int x,int y)
{
    return (long long)x/gcd(x,y)*y;
}
void solve()
{
    cin>>a>>b;
    if(a<b) swap(a,b);
    if(a%b==0){cout<<a<<'\n';return;}
    ans=gmd(a,b);
    num=a-b;
    if(2*b<a)
    {
        v.clear();
        for(int i=1;i*i<=num;i++)
            if(num%i==0)
            {
                v.push_back(i);
                if(i*i!=num) v.push_back(num/i);
            }
        sort(v.begin(),v.end());
        for(int i=0;i<(int)v.size();i++)
            if(v[i]>b)
            {
                ans=min(ans,(long long)a+v[i]-b);
                break;
            }
    }
    else
    {
        bb=(b/num+1)*num;
        a+=bb-b;
        ans=min(ans,gmd(a,bb));
    }
    cout<<ans<<'\n';
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
        solve();
    return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000

0 1
900000001 999999991
*/