#include<bits/stdc++.h>
#define int long long
using namespace std;
int in(){
    int x=0,f=1;
    char c=getchar_unlocked();
    while(c<'0' || c>'9'){
        if(c=='-') f=-1;
        c=getchar_unlocked();
    }
    while(c>='0' && c<='9') x=(x<<1)+(x<<3)+(c-'0'),c=getchar_unlocked();
    return x*f;
}
int cid,_,a,b,ans;
int calc(int x){
    int bb=(b+x-1)/x*x;
    int res=bb-b;
    return (a+res)*(b+res)/x;
}
void work(){
    a=in(),b=in();
    if(a>b) swap(a,b);
    int c=b-a;
    if(c==0){
        cout<<a<<'\n';
        return ;
    }
    ans=2e18;
    for(int i=1;i*i<=c;i++){
        if(c%i>0) continue;
        int t1=i,t2=c/i;
        if(t1==t2) ans=min(ans,calc(t1));
        else{
            ans=min(ans,calc(t1));
            ans=min(ans,calc(t2));
        }
    }
    cout<<ans<<'\n';
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cid=in(),_=in();
    while(_--) work();
    return 0;
}
