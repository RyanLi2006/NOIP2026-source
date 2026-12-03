#include<bits/stdc++.h>
#define int long long
#define get() getchar()
#define put(ch) putchar(ch)
using namespace std;
inline int read(){int x=0,f=1;char ch=get();while(ch!=EOF&&(ch<'0'||ch>'9')){if(ch=='-')f=-1;ch=get();}while(ch!=EOF&&ch>='0'&&ch<='9')x=x*10+(ch^'0'),ch=get();return x*f;}
inline void write(int x){if(x<0)put('-'),x=-x;if(x>=10)write(x/10);put((x%10)^'0');}
int a,b,ans;
void upd(int x){
    int adn=(b+x-1)/x*x-b;
    ans=min(ans,(a+adn)/x*(b+adn));
}
void main1(){
    a=read(),b=read();
    ans=0x3f3f3f3f3f3f3f3f;
    if(a==b){
        write(a);
        put('\n');
        return;
    }
    if(a>b){
        swap(a,b);
    }
    int x=b-a;
    for(int i=1;i*i<=x;++i){
        if(x%i==0){
            upd(i);
            upd(x/i);
        }
    }
    write(ans);
    put('\n');
    return;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c=read(),t=read();
    while(t--){
        main1();
    }
    return 0;
}
