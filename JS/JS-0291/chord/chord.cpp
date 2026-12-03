#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long read(){
    long long res=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        res=res*10+ch-'0';
        ch=getchar();
    }
    return res*f;
}
void write(__int128 x){
    if(x<10){
        putchar(x%10+'0');
        return;
    }
    write(x/10);
    putchar(x%10+'0');
}
__int128 f(__int128 a,__int128 b){
    if(b==0) return a;
    else return f(b,a%b);
}
__int128 g(__int128 a,__int128 b){
    return a*b/f(a,b);
}
__int128 getans(__int128 v){
    long long x=ceil(a*1.0/v);
    return g(v*x,b+v*x-a);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c=read();
    t=read();
    while(t--){
        a=read();
        b=read();
        if(a>b) swap(a,b);
        // if(b%a==0){
        //     cout<<b<<endl;
        //     continue;
        // }
        long long x=b-a;
        // if(x==1){
        //     cout<<a*b<<endl;
        //     continue;
        // }
        __int128 ans=g(a,b);
        for(int i=1;i*i<=x;i++){
            if(x%i==0){
                //if(t==0) cout<<i<<endl
                ans=min(ans,getans(i));
                ans=min(ans,getans(x/i));
            }
        }
        //cout<<yj<<endl;
        write(ans);
    }
    return 0;
}