#include<bits/stdc++.h>//55pts?
#define int unsigned long long
using namespace std;
inline int read(){
    int x=0,f=1;char ch=getchar();
    while(ch<'0' || ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0' && ch<='9'){
        x=x*10+ch-48;
        ch=getchar();
    }
    return x*f;
}
int a,b;
int solve1(){
    int ans=1e18,gcd,lcm;
    for(int x=0;x<=b;x++){
        gcd=__gcd(a+x,b+x);
        lcm=(a+x)*(b+x)/gcd;
//        cout<<gcd<<" "<<lcm<<'\n';
        ans=min(ans,lcm);
    }
    return ans;
}
signed main(){
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
    int c,t,gcd;
    c=read();t=read();
    while(t--){
        a=read();b=read();
        if(a>b) swap(a,b);
//        cout<<a<<" "<<b<<'\n';
        if(b-a==1) cout<<a*b<<'\n';
        else if(b%a==0) cout<<b<<'\n';
        else{
            gcd=__gcd(a,b);
            a/=gcd;b/=gcd;
            cout<<solve1()*gcd<<'\n';
        }
    }
    return 0;
}

/*
08:00
nihaoya
diyicizhengshidedazhegebisaine
chuerdeshihoulaizhinale20pts..
RP++;RP++;RP++;
czyz2026RP++;
wozhiyouliangtiaojiandaqiaokeliheyihekouxiangtang..

09:00
xiejincztzgushijiba
mou lyh tongxuesaichangshangxiekuaidu
f chushihuawei -1
daozhilangfeibangexiaoshiyiweibaolishicuode
endui
bashiwulajiudianyeyaoxie..

09:44
buhui
T1shishuxuema
wofule
buhuiyoubieohaicandeba
chidejingranlazaijiudianlehhhh
kaikaoqianyifenzhongjianpanturanhuaile
jiuming
T1baoli++

10:02
QAQ
wangjirang taiyuu bawodexiaocuowuxieshangle
dingyibianliangbuyao main yigequanjuyige!!!
*/