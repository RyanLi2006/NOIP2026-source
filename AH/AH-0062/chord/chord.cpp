#include<bits/stdc++.h>
#define OpenFile(x) freopen(#x".in","r",stdin),freopen(#x".out","w",stdout)
#define CloseFile fclose(stdin),fclose(stdout)
#define rep(x,y,z) for(int x=(y);x<=(z);++x)
#define per(x,y,z) for(int x=(y);x>=(x);--x)
#define int long long
#define getchar getchar_unlocked
using namespace std;
int get(int ans=0,int x=0){
    char ch=getchar();
    while(ch>57||ch<48)x|=ch=='-',ch=getchar();
    while(ch>=48&&ch<=57)ans=(ans<<3)+(ans<<1)+ch-48,ch=getchar();
    return x?-ans:ans;
}int gcd(int a,int b){return b?gcd(b,a%b):a;}
int T;
signed main(){
    OpenFile(chord);
    T=get(),T=get();
    rep(_,1,T){
        int u=get(),v=get();
        int a=max(u,v),b=min(u,v),t=a-b;
        if(!t){printf("%lld\n",a);continue;}
        if(t<=b){
            int l=1,r=1000000000;
            while(l<r){
                int mid=(l+r)>>1;
                if(mid*t>=b)r=mid;
                else l=mid+1;
            }int x=l*t-b;
            printf("%lld\n",(a+x)*(b+x)/gcd(a+x,b+x));
        }else{
            int x=t;
            rep(i,1,t){
                if(t%i==0){
                    if(t/i>=b)x=min(x,t/i-b);
                    if(i>=b)x=min(x,i-b);
                }if(i*i>t)break;
            }printf("%lld\n",(a+x)*(b+x)/gcd(a+x,b+x));
        }
    }return CloseFile,0;
}
