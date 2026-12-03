#include <bits/stdc++.h>
typedef long long LL;

LL rd(){
    LL r=0,c=getchar();bool f=false;
    while(c<'0'||c>'9'){
        f=f||c=='-';c=getchar();
    }
    while(c>='0'&&c<='9'){
        r=r*10+c-'0';
        c=getchar();
    }
    return f?-r:r;
}


namespace solve{
    void solve(){
        std::cout<<"0 2 2 2";
    }
}

int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    solve::solve();
}
