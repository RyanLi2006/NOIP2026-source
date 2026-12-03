#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
    int x=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
void write(int x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9){
        write(x/10);
    }
    putchar(x%10+'0');
}
void solve(){
    int a,b;
    a=read();
    b=read();
    if(a>b) swap(a,b);
    if(a==b){
        write(a);
        putchar('\n');
        return ;
    }
    if(a+1==b){
        write(a*b);
        putchar('\n');
        return ;
    }
    int dec=b-a;
    int minn=0x7fffffffffff;
    for(int i=1;i*i<=dec;i++){
        if(dec%i==0){
            if(i>=a){
                minn=min(minn,i);
            }
            if(dec/i>=a){
                minn=min(minn,dec/i);
            }
        }
    }
    int x=(int)(a/dec)*dec+(a%dec==0?0:dec);
    int y=(int)(b/dec)*dec+(b%dec==0?0:dec);
    if(minn==0x7fffffffffff){
        write(x/__gcd(x,y)*y);
        putchar('\n');
        return ;
    }
    int ans=min(minn-a+b,x/__gcd(x,y)*y);
    write(ans);
    putchar('\n');
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int id=read();
    int _=read();
    while(_--){
        solve();
    }
    return 0;
}
/*
what mysterious t1???
i dont know if i can pass
and i cannot know what im doing
hopefully
*/