#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
    int x(0),sign(1);
    char ch=getchar();
    for(;!isdigit(ch);ch=getchar()){
        if(ch=='-'){
            sign=-1;
        }
    }
    for(;isdigit(ch);ch=getchar()){
        x=x*10+ch-'0';
    }
    return x*sign;
}
int c,t;
namespace subA{
    void work(){
        int a(read()),b(read());
        printf("%lld\n",a*b);
        return;
    }
}
namespace brute{
    int c(int x,int y){
        return x*y/__gcd(x,y);
    }
    void work(){
        int a(read()),b(read());
        int ans=1e18;
        int cha=abs(a-b);
        for(int i=0;i<=cha;++i){
            ans=min(ans,c(a+i,b+i));
        }
        printf("%lld\n",ans);
        return;
    }
}
namespace subC{
    void work(){
        int a(read()),b(read());
        int cha=abs(a-b);
        int al=((a-1)/cha+1)*cha,bl=((b-1)/cha+1)*cha;
        printf("%lld\n",al*bl/__gcd(al,bl));
        return;
    }
}
signed main(){//09:21 75pts
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c=read(),t=read();
    printf("%lld %lld\n",c,t);
    if(c>=10&&c<=12){
        while(t--){
            subA::work();
        }
        return 0;
    }
    if(c>=16&&c<=18){//11:00 +15pts
        while(t--){
            subC::work();
        }
        return 0;
    }
    while(t--){
        brute::work();
    }
    return 0;
}