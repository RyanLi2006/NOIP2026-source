#include <bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
template<typename tp> inline void cmin(tp &a,tp b){(b<a)&&(a=b);}
template<typename tp> inline void cmax(tp &a,tp b){(b>a)&&(a=b);}
template<typename tp> inline void read(tp &x){
    x=0;tp f=1;char ch=getchar();
    while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
    while(isdigit(ch)){x=x*10+(ch^48);ch=getchar();}
    x*=f;
}
template<typename tp> inline void write(tp x,char ed=' '){
    static char stk[40];
    int top=0;
    if(x<0) x=-x,putchar('-');
    do{stk[++top]=x%10+48;x/=10;}while(x);
    while(top) putchar(stk[top--]);
    putchar(ed);
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int a,b;
    read(a);
    read(b);
    write(a+b,'\n');
    return 0;
}