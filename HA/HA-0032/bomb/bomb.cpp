#include<bits/stdc++.h>
#define inf 0x3f3f3f3f
#define infll 0x3f3f3f3f3f3f3f3fll
#define uint unsigned int
#define ulong unsigned long
using namespace std;

namespace AeeE5x{
    int n,q;
    int a[500010],b[500010];

    void main(){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
        for(int i=1;i<n;i++){
            int x,y;cin>>x>>y;
        }
        long long sum=0;
        for(int i=1;i<=n;i++) sum+=a[i];
        while(q--){
            int x,y;cin>>x>>y;
            cout<<sum<<"\n";
        }
    }

    void clear(){}
}

int main(){
    // freopen("samples/bomb/bomb.in","r",stdin);
    // freopen("samples/bomb/bomb.out","w",stdout);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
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

我将退役。

---

让地球鸣响的音乐里
你的声音是这曲调的灵感香料
多么希望能传达到
我的“啦哒哒”能来到你的耳畔

不会让任何一个人掉队
温柔地包容这一切的
正是这首舞曲

因为耳机传递的前方
从未改变地
一直有着你

*/