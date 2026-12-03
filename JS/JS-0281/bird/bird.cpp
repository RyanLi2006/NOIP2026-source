#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=500005;
int read(){
    int k=0,f=1,c=getchar_unlocked();
    for(;!isdigit(c);c=getchar_unlocked()){
        if(c=='-'){
            f=-1;
        }
    }
    for(;isdigit(c);c=getchar_unlocked()){
        k=k*10+(c^48);
    }
    return k*f;
}
int c,_,n,q,a[maxn],x[maxn],s[maxn];

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    c=read();
    _=read();
    cout<<c<<" "<<_;

    return 0;
}
