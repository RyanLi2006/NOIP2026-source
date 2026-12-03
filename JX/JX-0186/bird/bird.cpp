#include <bits/stdc++.h>
using namespace std;
const int N=5e3+10;
typedef long long ll;
ll c,T,n,p,a[N];
const ll mod=1e9+7;
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cout<<a[i]%mod<<'\n';
    }//fang qi le miao~
    /*
        ?!qing niao!? (huan ting NURUTO zhu ti qu
        xu yuan jia qiang tian dao pei en
        xue ruo xie yin zhu jian shui men deng
        (yin wei wo bu ke
         I love sasuke.
         mu ye fei wu zhi chu ,huo yi sheng sheng bu xi.
    */
    return 0;
}
