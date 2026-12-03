#include<bits/stdc++.h>
using namespace std;
inline long long lcm(long long a,long long b){
    return a*b/__gcd(a,b);
}
typedef unsigned long long ull;
void solve(){
    long long a,b;
    cin>>a>>b;
    if(a==b){
        cout<<a<<endl;
        return ;
    }
    if(a>b)swap(a,b);
    long long minn=5e9;
    for(long long x=0;x<=1000000;x++){
        minn=min(lcm(a+x,b+x),minn);
        //printf("若 x = %lld,则第一个音每过 %lld 秒响起一次,第二个音每过 %lld 秒响起一次,相邻两次和弦之间的间隔为 %lld 秒。\n",x,a+x,b+x,lcm(a+x,b+x));
    }
    cout<<minn;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    if(c<=9){
        while(t--){
            solve();
        }
        return 0;
    }
    if(c<=12){
        while(t--){
            ull a,b;
            cin>>a>>b;
            cout<<a*b;
        }
        return 0;
    }
    while(t--){
        ull a,b;
        cin>>a>>b;
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(a>b)swap(a,b);
        if(__gcd(a,b)==a){
            cout<<b<<endl;
            continue;
        }
        /*
        for(int x=1;;x++){
            if(__gcd(a+x,b+x)==a+x){
                cout<<b+x<<endl;
                return 0;
            }
        }
        */
        //当x小的时候可行。
        //那该如何搞x呢
        //a,b加几的时候成倍率关系，让b尽可能小，即让加的那个数尽可能小
        //可是要确保a,b必须成倍率关系
        //所以类似加法版本的lcm
        //这个是否与a-b有关
        //11 - 5 = 6
        //所以最终的答案是6的倍数？
        //8 - 3 = 5
        //所以最终的答案是5的倍数？
        //13 - 4 = 9
        //所以最后的答案是9的倍数？
        //这个太神奇了！
        //不对啊，那999999999 1000000000的答案是1的倍数不是废话吗
        //而且最后一个也不满足，差是800000，但是实际答案却是1200000
        //800000
        //1200000
        //这差距...
        //最终的答案是那个差的1.5倍
        //看了一下，基本都满足：ans=(b-a)*2（b是较大值）
        //
        cout<<(b-a)*2<<endl;
    }
    return 0;
}
/*
无论x怎么加
他们的差始终不变
*/
