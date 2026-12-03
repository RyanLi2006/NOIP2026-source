#include<bits/stdc++.h>
#define inf 0x3f3f3f3f
#define infll 0x3f3f3f3f3f3f3f3fll
#define uint unsigned int
#define ulong unsigned long
using namespace std;

namespace AeeE5x{
    long long calc(long long x,long long y,long long d){
        long long z=(y%d==0?0:d-y%d);
        return (x+z)/__gcd(x+z,y+z)*(y+z);
    }

    void main(){
        long long x,y;cin>>x>>y;
        if(x<y) swap(x,y);

        long long ans=infll;
        for(long long d=1;d*d<=x-y;d++) if((x-y)%d==0) ans=min(ans,calc(x,y,d)),ans=min(ans,calc(x,y,(x-y)/d));

        if(x==y) ans=x;
        cout<<ans<<"\n";
    }

    void clear(){}
}

int main(){
    // freopen("samples/chord/chord.in","r",stdin);
    // freopen("samples/chord/chord.out","w",stdout);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0)->sync_with_stdio(false);

    int testid,T;cin>>testid>>T;
    while(T--) AeeE5x::main(),AeeE5x::clear();

    #ifdef KarmaticEnding
    cerr<<"\nUsed time: "<<clock()*1.0/CLOCKS_PER_SEC<<"s.\n";
    #endif
    return 0;
}

// 192.168.61.119
// big#Surprise@26

/*

给出 x, y，最小化 lcm(x + z, y + z)。
怎么看着像洛谷月赛题呢这么诡异。
钦定 x > y。

---

性质 A：x - y = 1。

两数始终互质，取 z = 0。

---

性质 B：x - y <= 10^4。

把 lcm(x + z, y + z) 换成 (x + z)(y + z) / gcd(x - y, y + z)。
x - y 是常数，gcd 值不会超过这个，直接枚举后面的 gcd(x - y, y + z) 的值，算出最小的 z 即可。

---

别急我是不是会做了。
t <= 100。看懂了。

8:50：开始写。
9:02：过大样例了。开 T2 去。

---

“一起，走吧？”
你对我如此说着
我脚下始终踌躇
不知如何是好

“是大雨淋湿了脸庞”
我这么说着
连我自己都笑了出来

唯有你才是我的音乐啊

在这世界上只属于我们二人的旋律（Rhythm）
只属于我们二人的旋律（Rhythm）

---

据说啊，人们都会把自己最喜欢的人，或者是事物写进代码里呢。

*/