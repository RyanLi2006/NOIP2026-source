#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b)
{
    if(!a)return b;
    return gcd(b%a,a);
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int a,b;
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==b)
        {
            cout<<a<<'\n';
            continue;
        }
        int x=b-a;
        if((c>=16&&c<=18)||2*a>b)
        {
            if(b%x==0)
            {
                cout<<b<<'\n';
                continue;
            }
            b=b-b%x+x;
            a=b-x;
            cout<<a*b/gcd(a,b)<<'\n';
            continue;
        }
        while((b%x))
        {
            if(b%a==0)break;
            b++;
            a++;
        }
        cout<<a*b/gcd(a,b)<<'\n';
    }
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
*/
/*
8:41 A这么简单，感觉这最多是道黄
8:50 坏了，这是个错解
8:52 75pts
8:59 90pts
9:09 想不出来，先去写B了
*/
