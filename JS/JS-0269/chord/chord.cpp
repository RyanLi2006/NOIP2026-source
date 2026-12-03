#include <bits/stdc++.h>
using namespace std;
long long x,y,num,tt,k,ans,minn,tx,ty;
int c,t,len;
int a[100000];
int read(){
    int x=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
void div(int n){
    for(int i=1; i*i<=n; i++){
        if(n%i==0) a[++len]=i,a[++len]=n/i;
    }
}
long long gcd(long long m,long long n){
    long long r=m%n;
    if(r==0) return n;
    return gcd(n,r);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    // cout<<gcd(1,1)<<endl;
    c=read(),t=read();
    while(t--){
        x=read(),y=read();
        if(x>y) swap(x,y);
        num=y-x;
        if(num==0){
            cout<<x<<endl;
            continue;
        }
        len=0;
        div(num);
        minn=x*y/gcd(x,y);
        for(int i=1; i<=len; i++){
            tt=(x+a[i])/a[i];
            k=num/a[i];
            // cout<<x<<" "<<y<<" "<<tt<<" "<<k<<endl;
            while(gcd(tt,k)!=1) ++tt;
            tx=a[i]*tt,ty=tx+num;
            ans=tx*ty/gcd(tx,ty);
            // cout<<a[i]<<" "<<ans<<" "<<x<<" "<<y<<endl;
            minn=min(minn,ans);
        }
        cout<<minn<<endl;
    }
    return 0;
}