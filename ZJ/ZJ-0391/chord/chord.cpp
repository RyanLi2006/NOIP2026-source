#include<bits/stdc++.h>
#define int long long
#define For(i,a,b) for(int i=a;i<=b;i++)
#define Fol(i,a,b) for(int i=b;i>=a;i--)

using namespace std;

const int M=1e5+7,inf=0x3f3f3f3f3f3f3f3f;

int c,T,a,b,g;

int calc(int val){
    if(a%val==0){
        return a/g*b;
    }else{
        int ad=val-a%val;
        return (a+ad)/__gcd(a+ad,b+ad)*(b+ad);
    }
}

void solve(){
    scanf("%lld%lld",&a,&b);
    if(a>b)swap(a,b);
    g=__gcd(a,b);
    int cha=b-a;
    //printf("--- g:%lld | cha:%lld\n",g,cha);
    int ans=a/g*b;
    for(int i=1;i*i<=cha;i++){
        if(cha%i==0){
            ans=min(ans,calc(i));
            ans=min(ans,calc(cha/i));
        }
    }
    printf("%lld\n",ans);
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--){
        solve();
    }
    return 0;
}
/*
froepen
chzx_AT AK NGOI!!!!!

Never notice me.
Never call my name with your voice!
Let me forget everything.
...And TESTIFY!

tui yi le!!!!!!!!

tui yi zhi zhan:(Luogu name:shaohaoxiang)
5 nian ji kai shi xue
xian zai gao 2
    J   S   NOIP
22  145
23  140
24  315 130
25      192 157
26      152 ???

yu gu:100+[56,88]+0+0
xi wang ping ce ji gei dian mian zi

wu suo wei le, xin tai fang ping
zhe 6 nian de xin suan zhi huan lai zhe me yi dian jie guo.
ai, hui gui wen hua ke le......

*/
