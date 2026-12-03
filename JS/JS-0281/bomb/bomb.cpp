#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INf=1e9;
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
int c,_,a,b,ys[100005],top,p[100005],top1;
bool v[100005];
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    c=read();
    _=read();

    return 0;
}
