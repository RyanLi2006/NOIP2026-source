#include <bits/stdc++.h>
#define int long long
using namespace std;
int mygcd(int a,int b)
{
    if(b == 0)return a;
    return mygcd(b,a%b);
}
int calc(int a,int b)
{
    if(a > b)swap(a,b);
    if(a == b)return a;
    if(b-a == 1)return a*b;
    int c = b-a;
    int ans = 2e18;
    for(int i = 1;i*i <= c;i++)
    {
        if(c%i != 0)continue;
        int na = (a+i-1)/i*i;
        int nb = na+c;
        ans = min(ans,na*nb/i);
        int ni = c/i;
        na = (a+ni-1)/ni*ni;
        nb = na+c;
        ans = min(ans,na*nb/(c/i));
    }
    return ans;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--)
    {
        int a,b;
        cin >> a >> b;
        cout << calc(a,b) << "\n";
    }
    return 0;
}
/*
本质上，是求出在已知b-a下，最大的gcd(a,b)。
gcd(a,b)=gcd(a,b-a)，因此当a为b-a的倍数时较优
令c=b-a,a=cx,b=cy
则lcm(a,b)=lcm(cx,cy)=c*(xy/gcd(x,y))
回到原问题了。

我们想要最小化lcm(a+x,b+x)，其中x>=0。
若希望a和b都是b-a的倍数，则0<=x<b-a。

看了半天，目前只知道0<=x<b-a，所以可以在合理
的时间复杂度下通过前15个测试点。

对于b-a为质数的，在a和b达到了b-a的倍数前，
gcd一直为1，所以无非是lcm(a,b)和lcm(cx,cy)
的对比。因此90分。

考虑试图证明在a和b达到了b-a的倍数前，无论如何
是不优的。
找到反例了，当a=39,b=497时，b-a=458，
然而x=190使得a+x=229,b+x=687，两者都
不是458的倍数，但是有最小的答案687。
x=419时，a+x=458,b=916，有答案916。

好像懂了。显然最后gcd(a+x,b+x)必然是b-a
的因数，则枚举b-a的这些因数即可啊。

时间复杂度为O(t*sqrt(b-a))，按照
最坏情况估计为O(100*10^4.5)=O(10^6.5)。
非常好。
*/