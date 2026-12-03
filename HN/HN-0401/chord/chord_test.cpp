#include <bits/stdc++.h>
#define int long long
using namespace std;
int mygcd(int a,int b)
{
    if(b == 0)return a;
    return mygcd(b,a%b);
}
signed main()
{
    // freopen("test.out","w",stdout);
    // random_device rd;
    // mt19937 rng(rd());
    // int t = 1000;
    // while(t--)
    // {
    //     int a = rng()%1000+1;
    //     int b = rng()%1000+1;
    //     if(a > b)swap(a,b);
    //     int minn = 1e9,minid;
    //     for(int i = 0;i < b-a;i++)
    //     {
    //         if((a+i)*(b+i)/mygcd(a+i,b+i) < minn)
    //         {
    //             minn = (a+i)*(b+i)/mygcd(a+i,b+i);
    //             minid = i;
    //         }
    //     }
    //     cout << a << " " << b << " " << minid << " " << a+minid << " " << b+minid << " " << minn << "\n";
    // }
    int ret = system("diff '/home/noilinux/HN-0401/chord/chord.cpp' '/home/noilinux/down/chord/chord6.ans' -q -Z");
    cout << ret;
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
首先如果gcd(a+x,b+x)=1那么肯定不如x=0。
不妨设gcd(a+x,b+x)=g，则当前答案是
(ab+x(a+b)+x^2)/g
*/