#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll type,T;
void solve()
{
    ll a,b;
    cin >> a >> b;
    if(a>b) swap(a,b);
    if(b%a==0)
    {
        cout << b << endl;
        return ;
    }
    //[(b+x),(a+x)] min
    //实际上是 倍数 关系 吧......不对
    //思考中……………………………………………………………………
    //9 17
    //9*17
    //10 18
    //90
    if(b-a==1)
    {
        cout << a*b << endl;
        return ;
    }
    // delta=b-a;
    //b+x=t*delta
    //a+x=u*delta
    //ans=min(t*u*delta,a/__gcd(a,b)*b);
    //qwqqwqqwqqwqqwqqwqqwqqwqqwqqwq
    ll delta=b-a;
    if(delta<=10000)
    {
        ll ans=a/__gcd(a,b)*b;
        for(ll i=1;i<=delta;++i)
        {
            ans=min(ans,(a+i)/__gcd(a+i,b+i)*(b+i));
        }
        cout << ans << endl;
        return ;
    }
    else if(type>=16 && type<=18)
    {
        ll ans=a/__gcd(a,b)*b;
        ll mod=delta-a%delta;
        a+=mod;
        b+=mod;
        cout << min(ans,a/__gcd(a,b)*b) << endl;
        return ;
    }
    else
    {
        ll ans=a/__gcd(a,b)*b;
        for(ll i=1;i<=delta;++i)
        {
            ans=min(ans,(a+i)/__gcd(a+i,b+i)*(b+i));
        }
        cout << ans << endl;
    }
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    // freopen("chord.in","r",stdin);
    // freopen("chord.out","w",stdout);
    //据说这样可以诱捕迷惑行为
    //www今年退役ing（虽然我只学了一年）
    //唉（猫猫叹气，后面的代码也留个言什么的吧……）
    cin >> type >> T;
    while(T--)
    solve();
}
/*
《无题》
伏首倾，天将意，新作自喜何时愁？
日月歌，少正好，怎的落堪折枝桠。
现时强作愁滋味，尔知却了愁上愁！
喜乐哀愁未结定，闭眸命中不再思。
*/

