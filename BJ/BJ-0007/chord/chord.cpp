#include<bits/stdc++.h>

#define int long long

const int inf=5e18;

int c,t;
int a,b;
int ans;

void run(){
    std::cin>>a>>b;
    if(a==b) return (void)(std::cout<<a<<'\n');
    int d=abs(a-b);
    ans=inf;
    for(int i=1;i*i<=d;i++){
        if(d%i==0){
            int x=(i-(a%i))%i;
            ans=std::min(ans,(a+x)*(b+x)/i);
            int j=d/i;
            x=(j-(a%j))%j;
            ans=std::min(ans,(a+x)*(b+x)/j);
        }
    }
    std::cout<<ans<<'\n';
    return;
}

signed main(){
    std::ios::sync_with_stdio(false);
    std::cin.tie(0),std::cout.tie(0);

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    
    std::cin>>c>>t;
    while(t--) run();

    return 0;
}
