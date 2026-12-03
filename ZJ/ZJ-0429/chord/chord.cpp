#include<bits/stdc++.h>
using namespace std;
#define int long long
#define F(i,l,r) for(int i=l;i<=r;++i)
#define F_(i,r,l) for(int i=r;i>=l;i--)
#define pii pair<int,int>
#define mp make_pair
#define fi first
#define se second
#define gc getchar
#define pc putchar
#define pb push_back
#define cint const int
#define ull unsigned long long

cint mod = 998244353;
cint INF = 1e18;

inline int rd(){
    int x=0,y=1;
    char c=gc();
    for(;!isdigit(c);c=gc()){
        if(c=='-'){
            y=-1;
        }
    }
    for(;isdigit(c);c=gc()){
        x=(x<<3)+(x<<1)+(c^48);
    }
    return x*y;
}

inline void add(int &a,int b){
    a+=b;
    if(a>=mod){
        a-=mod;
    }
    if(a<0){
        a+=mod;
    }
}

inline void cmx(int &a,int b){
    a=max(a,b);
}

inline void cmn(int &a,int b){
    a=min(a,b);
}

namespace Day_Tao{
    int a,b;
    inline void SOLVE(){
        a=rd(),b=rd();
        if(a==b){
            printf("%lld\n",a);
            return ;
        }
        if(a>b){
            swap(a,b);
        }
        int c=b-a;
        vector<int>vec;
        for(int i=1;i*i<=c;++i){
            if(c%i==0){
                vec.pb(i);
                if(i*i!=c){
                    vec.pb(c/i);
                }
            }
        }
        sort(vec.begin(),vec.end());
        int ans=INF;
        for(int i:vec){
            int A=(a+i-1)/i*i;
            int B=A+c;
            cmn(ans,A/i*B);
        }
            // cerr<<a<<' '<<b<<' '<<c<<'\n';
            printf("%lld\n",ans);
        // }else if(a==b){
        //     printf("%lld\n",a);
        // }else{
        //     if(a%(b-a)==0){
        //         printf("%lld\n",a*b/(b-a));
        //     }else{
        //         int c=(a+b-a-1)/(b-a)*(b-a);
        //         b+=c-a,a=c;
        //         printf("%lld\n",a*b/(b-a));
        //     }
        // }
        return ;
    }
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c=rd();
    int T=1;
    T=rd();
    while(T--){
        Day_Tao::SOLVE();
    }
}

// 8:55 pretest pass
// fen tao tai shen mi, chong xin xie ge kan zhe zheng chang dian de
// 9:16 pretest pass again
// ying gai guo le
// 12:40 bu dui zen me gan jue yi dian zheng que xing dou mei you /jk
// xi wang shu ju bu yao tai qiang /qdqd
// o gan jue hen dui hen dui
// na ying gai bu hui gua le /jie
// 100 + 88 + 8 + 0
// ying gai you 1= ba ( ?
// AFO.
// shou kao jia you!
// luogu id: 464602 Day_Tao, jin yi ci ji nian wo de OI sheng ya qwq