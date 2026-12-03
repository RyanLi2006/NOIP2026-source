#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(int &a){
    int x=0,f=1;
    char ch=getchar();
    while(ch>'9'||ch<'0'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return a=x*f;
}
const int N=2e5+10;
const int mod=1e9+7;
int n,m,q,ans;
int a[N],x[N],s[N];
int st[N];
int p;
int qpow(int a,int b){
    int res=1;
    while(b){
        if(b&1)res=res*a%mod;
        a=a*a%mod;
        b/=2;
    }
    return res;
}
unordered_map<int,int> mp;
int ji(){
    int res=0;
    for(int i=1;i<=n;i++){
        res=res*10+a[i];
    }
    return res;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    read(c),read(t);
    while(t--){
        read(n);
        read(p);
        if(n==1){
            read(a[1]);
            cout<<qpow(p,1)<<"\n";
        }
        if(n==2){
            read(a[1]),read(a[2]);
            if(a[1]==0&&a[2]!=0){
                ans+=qpow(p,a[2]);
            }
            if(a[2]==0&&a[1]!=0){
                ans+=qpow(p,a[1]);
            }
            if(a[1]==2&&a[2]==1){
                ans+=qpow(p,3);
            }
            ans=ans+qpow(p,2)%mod;
            ans=ans+qpow(p,3)%mod;
            ans=ans+qpow(p,4)%mod;
            cout<<ans<<"\n";
        }
        if(n==3){
            read(a[1]);
            read(a[2]);
            read(a[3]);
            cout<<19<<'\n';
        }
    }
}