#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long
#define ull unsigned ll
#define pii pair<int,int>
#define popc __builtin_popcount
#define All(v) v.begin(),v.end()
#define fi first
#define se second
const int N=1e5+5;
inline int read(){
    int x(0),t(0);
    char ch=getchar();
    while(ch<'0'||ch>'9') t|=ch=='-',ch=getchar();
    while('0'<=ch&&ch<='9') x=x*10+(ch^48),ch=getchar();
    return t?-x:x;
}
inline void work(){
    int a,b;cin>>a>>b;
    if(a>b) swap(a,b);
    if(a==b){
        cout<<a<<'\n';
        return;
    }
    int d=b-a;
    int res=1e18;
    auto ck=[&](int x)->void {
        int ma=(a+x-1)/x;
        res=min(res,ma*(ma*x+d));
    };
    for(int i=1;i*i<=d;i++)
        if(d%i==0) ck(i),ck(d/i);
    cout<<res<<'\n';
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int _,T;cin>>_>>T;
    while(T--) work();
    return 0;
}
// big#Surprise@26