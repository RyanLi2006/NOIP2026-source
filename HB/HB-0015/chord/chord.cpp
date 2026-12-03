#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e18+7;

int read(){
    int ans=0;
    char c=getchar();
    bool f=0;
    for(;!isdigit(c);c=getchar())if(c=='-')f=1;
    for(;isdigit(c);c=getchar())ans=(ans<<=1)+(ans<<2)+(c^48);
    return f?-ans:ans;
}

void print(int x){
    if(x<0)x=-x,putchar('-');
    if(x>9)print(x/10);
    putchar(x%10|48);
}

int a,b;

int calc(int v){
    int x=v-a%v;
    if(x==v)x=0;
    return (a+x)/v*(b+x);
}

void work(){
    if(a==b){
        print(a);putchar('\n');return;
    }
    if(a>b)swap(a,b);
    int d=b-a,ans=inf,c=sqrt(d);
    for(int i=1;i<=c;++i){
        if(d%i==0){
            ans=min(ans,min(calc(i),calc(d/i)));
        }
    }
    print(ans);putchar('\n');
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c=read(),t=read();
    while(t--){
        a=read();b=read();
        work();
    }
    return 0;
}


















