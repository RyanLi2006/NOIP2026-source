#include<bits/stdc++.h>
using namespace std;
#define ll long long 

inline int read(){
    int a=0,s=1;
    char d=getchar_unlocked();
    while(!isdigit(d)){
        if(d=='-') s=-1;
        d=getchar_unlocked();
    }
    while(isdigit(d)){
        a=(a<<1)+(a<<3)+d-48;
        d=getchar_unlocked();
    }
    return a*s;
}

int ksm(int a,int s,int mod){
    int base=a,d=s,ans=1;
    while(d){
        if(d&1) ans=ans*base%mod;
        d=d>>1;
        base=base*base%mod;
    }
    return ans;
}

signed main(){
    // freopen("bomb.in","r",stdin);
    // freopen("bomb.out","w",stdout);

    

    return 0;
}
/*
bomb c t 
ni shi...?
CS!
Counter  Strike (✕)
Computer Science(✓)


wo yao shang mi huo xing wei da shang

AFOed...?
*/