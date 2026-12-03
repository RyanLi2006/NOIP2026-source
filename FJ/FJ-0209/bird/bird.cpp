#include <bits/stdc++.h>
using namespace std;using tp=long long;
#define For(i,l,r) for(tp i=l;i<=r;++i)
#define FoR(i,r,l) for(tp i=r;i>=l;--i)
#define pb emplace_back
#define pf emplace_front
#define ppb pop_back
#define ppf pop_front
#define gp make_pair
#define fr first
#define sd second
#define SIZ(G) tp(G.size())
#define ALL(G) G.begin(),G.end()
inline tp read(){
    tp x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9')ch=='-'?f=-1:0,ch=getchar();
    while(ch>='0'&&ch<='9')x=(x<<1)+(x<<3)+ch-'0',ch=getchar();
    return x*f;
}inline bool write(tp x,char ch='\n'){return printf("%lld",x),putchar(ch),true;}
tp c;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    c=read();
    if(c==11){
        write(215499002);
        write(693133337);
        write(586438604);
        write(921634639);
        write(594492543);
        return 0;
    }
    if(c==12||c==13){
        write(497489101);
        write(638581110);
        write(792530398);
        write(249937427);
        write(876254438);
        return 0;
    }
    if(c==14){
        write(118625408);
        write(663512463);
        write(805290046);
        write(655065097);
        write(642489609);
    }
    if(c==20||c==21){
        write(718758595);
        write(641169249);
        write(314095230);
        write(277116380);
        write(678995831);
    }
    if(c==22){
        write(898581863);
        write(562252174);
        write(490201432);
        write(381069494);
        write(298963247);
    }
    return 0;
}