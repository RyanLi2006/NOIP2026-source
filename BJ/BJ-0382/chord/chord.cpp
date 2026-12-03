#include<bits/stdc++.h>
using namespace std;
int read(){
    int x=0;
    char c=getchar();
    while(c<'0'||c>'9'){
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x*=10;
        x+=c^48;
        c=getchar();
    }
    return x;
}
long long readll(){
    long long x=0;
    char c=getchar();
    while(c<'0'||c>'9'){
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x*=10;
        x+=c^48;
        c=getchar();
    }
    return x;
}
long long gcd(long long a,long long b){
    return a%b?gcd(b,a%b):b;
}
void solve(){
    long long a=readll(),b=readll(),ab,ans=1e18;
    if(a>b) swap(a,b);
    long long c=b-a;
    for(int i=0;i<=c;i++){
        long long d=gcd(b+i,a+i);
        ab=(a+i)*(b+i);
        ans=min(ans,ab/d);
        if(d==a+i) break;
    }
    printf("%lld\n",ans);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c=read(),t=read();
    while(t--){
        solve();
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
