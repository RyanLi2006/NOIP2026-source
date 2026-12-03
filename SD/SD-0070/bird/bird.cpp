#include <bits/stdc++.h>
using namespace std;
using u8=uint8_t;
using u32=uint32_t;
using i32=int32_t;
using u64=uint64_t;
using i64=int64_t;

#define FOR(i,a,b) for(u32 i=a;i<=(b);i++)
#define REP(i,a,b) for(u32 i=a;i<(b);i++)
#define RFOR(i,a,b) for(u32 i=(a)+1;i-->(b);)

// istream &fin=cin;
// ostream &fout=cout;
ifstream fin("bird.in");
ofstream fout("bird.out");
#define debug(...) fprintf(stderr,__VA_ARGS__)

u32 tid;

constexpr u32 kMod=1'000'000'007;
struct Z{
    static u32 red(u32 v){return v>=kMod?v-kMod:v;}
    Z(u32 b=0):a(b){}
    friend Z operator+(Z a,Z b){return red(a.a+b.a);}
    friend Z operator-(Z a,Z b){return red(a.a+kMod-b.a);}
    friend Z operator*(Z a,Z b){return u64(a.a)*b.a%kMod;}
    Z& operator+=(Z b){return *this=*this+b;}
    Z& operator-=(Z b){return *this=*this-b;}
    Z& operator*=(Z b){return *this=*this*b;}
    u32 a;
};

constexpr u32 kN=5005;
u32 n,p,a[kN],b[kN];
bool vis[117649];
queue<u32> moe;
Z ans,pow_p[kN];

u32 zip(){
    u32 state=0;
    REP(i,0,n){
        state=state*7+a[i];
    }
    return state;
}
void push(u32 state){
    if(!vis[state]){
        vis[state]=1;
        moe.push(state);
        ans+=pow_p[accumulate(a,a+n,0u)];
    }
}
void test_case(u32 ca){
    fin>>n>>p;
    pow_p[0]=1;
    REP(i,0,n){
        fin>>a[i];
    }
    FOR(i,1,5000){
        pow_p[i]=pow_p[i-1]*p;
    }
    ans=0;
    push(zip());
    while(!moe.empty()){
        u32 u=moe.front();
        moe.pop();
        RFOR(i,n-1,0){
            b[i]=u%7;
            u/=7;
        }
        REP(l,0,n){
            REP(r,l,n){
                copy_n(b,7,a);
                fill(a+l,a+r+1,l+1);
                push(zip());
                fill(a+l,a+r+1,r+1);
                push(zip());
            }
        }
    }
    fout<<ans.a<<"\n";
}

/**
 * 好了，我的OI生涯结束了
 * 预估难度：黄蓝黑黑
 * 
 * 。。。失落。。。
 * 
 * T2使用基数排序+序列并查集可以做到单log反阿克曼。
 * T3不可行的条件是存在i，j满足i和j都被覆盖过，且a[j]<=i<j<=a[i]。但想了一年不会多项式
 * T4是个什么玩意。。。已经无心思考了
 * 再见了，**r,**n,**l,**l,**r,**y,**h,**n,**s,**c,**y,**y,**j,**d,**x
 * 
 * 虽然如此，但我并不会后悔学OI。虽然无缘省队了，但这段旅程带给我了很多。
 * 可能无论是什么，当研究到足够深入的时候，都会变得这样无趣。
 * 虽然我自己是对RP++一类的内容不感兴趣，但我也无话可说了。
 * 祝以上同学 NOIP 2026 RP++
 * 还有看到这里的你，祝你一切顺利。
 */
int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    u32 t;
    fin>>tid>>t;
    FOR(ca,1,t){
        test_case(ca);
    }
}

