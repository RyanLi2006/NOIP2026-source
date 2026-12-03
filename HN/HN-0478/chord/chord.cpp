#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,ans;
void f(int d)
{
    int x=d-a%d;
    ans=min(ans,(a+x)*(b+x)/__gcd(a+x,c));
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        ans=a*b/__gcd(a,b);
        if(a>b)swap(a,b);
        c=b-a;
        for(int i=1;i*i<=c;i++)
        {
            int j=c/i;
            f(i);
            if(i!=j)f(j);
        }
        cout<<ans<<'\n';
    }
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

12
9
10
10
18
999999999000000000
1200000
*/
/*
0 4
1 1
1000 1
4 13
999 1000

1
1000
18
999000
*/
//freopen
//Never gonna to give you up
