#include<bits/stdc++.h>
#define int long long
using namespace std;
using ll=long long;
int read(){
    int x=0,f=1;
    char ch=getchar_unlocked();
    while(ch<'0'||ch>'9')if(ch=='-')f=-1;
    while('0'<=ch&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar_unlocked();
    }
    return x*f;
}
int c,t,a,b;
ll find_nxt(int now,int t){
    return (now%t==0)?now:(1ll*(now/t+1)*t);
}
void work(int a,int b){
    int q=a-b;ll ans=a*b;
    if(a%b==0){
        printf("%lld\n",a);
        return;
    }
    vector<int>ys1;
    vector<int>ys2;
    for(int i=1;i*i<=q;i++){
        if(q%i==0){
            ys1.push_back(i);
            ys2.push_back(q/i);
        }
    }
    reverse(ys1.begin(),ys1.end());
    for(auto t:ys2){
        ll b1=find_nxt(b,t);
        ll a1=b1-b+a;
        if(a1>ans)continue;
        ans=min(ans,1ll*a1*b1/t);
    }
    for(auto t:ys1){
        ll b1=find_nxt(b,t);
        ll a1=b1-b+a;
        if(a1>ans)continue;
        ans=min(ans,1ll*a1*b1/t);
    }
    printf("%lld\n",ans);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c=read();t=read();
    while(t--){
        a=read();b=read();
        if(a<b)a^=b^=a^=b;
        work(a,b);
    }
    return 0;
}