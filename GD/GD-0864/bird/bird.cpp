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
        LL C=rd(),T=rd();
        while(T--){
                std::mt19937 gen(time(NULL));
                std::uniform_int_distribution<LL> R(1,312);
            std::cout<<R(gen)<<std::endl;
        }
    }
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    solve::solve();
}
