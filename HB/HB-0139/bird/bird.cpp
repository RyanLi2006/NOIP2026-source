#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll read(){
    ll x=0,f=1;
    char ch=getchar_unlocked();
    while(!isdigit(ch)){
        if(ch=='-')
            f=-1;
        ch=getchar_unlocked();
    }
    while(isdigit(ch)){
        x=x*10+ch-'0';
        ch=getchar_unlocked();
    }
    return x*f;
}
void write(ll x){
    if(x<0){
        x=-x;
        putchar_unlocked('-');
    }
    if(x>9)
        write(x/10);
    putchar_unlocked(x%10+'0');
}
const int mod=1e9+7;
int c,t;
int a[10];
ll fpow(ll a,ll b){
    ll ans=1;
    for(int i=1;i<=b;i++)
        ans=(ans*a)%mod;
    return ans;
}
ll h(int *a,int n){
    int res=0;
    for(int i=1;i<=n;i++)
        res=(res*137+a[i])%mod;
    return res;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    c=read(),t=read();
    while(t--){
        int n=read(),p=read();
        for(int i=1;i<=n;i++)
            a[i]=read();
        if(1<=c&&c<=2){
            ll ans=0,s=0;
            map<int,int> mp;
            mp[h(a,n)]=1;
            for(int i=1;i<=n;i++)
                s+=a[i];
            ans=(ans+fpow(p,s))%mod;
            for(int l=1;l<=n;l++){
                for(int r=l;r<=n;r++){
                    int tmp[10]={};
                    for(int i=1;i<=n;i++)
                        tmp[i]=a[i];
                    for(int x=l;x<=r;x++){
                        for(int i=l;i<=r;i++)
                            tmp[i]=x;
                        if(!mp[h(tmp,n)]){
                            mp[h(tmp,n)]=1;
                            int sum=0;
                            for(int i=1;i<=n;i++)
                                sum+=tmp[i];
                            ans=(ans+fpow(p,sum))%mod;
                        }
                    }
                }
            }
            write(ans),putchar_unlocked('\n');
        }
    }
    return 0;
}
//g++ bird.cpp -O2 -std=c++14 -Wall -static -o bird