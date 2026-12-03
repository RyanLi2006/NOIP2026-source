#include<iostream>
#include<fstream>
using namespace std;

namespace lyh{

    #define int long long

    int upc(int x,int y){
        return x / y + bool(x % y);
    }

    const int INF = 1e18;
    int C,T;
    int a,b,ans;

    void clyh(){
        ans = INF;
        return;
    }

    void inlyh(){
        cin>>a>>b;
        if(a > b) swap(a,b);
        return;
    }

    void wklyh(int x){
        int t = upc(a,x);
        ans = min(ans,t * (x * t + b));
        return;
    }

    void solyh(){
        if(a == b){
            ans = a;
            return;
        }
        b -= a;
        for(int p = 1;p * p <= b;p++){
            if(b % p) continue;
            wklyh(p);
            wklyh(b / p);
        }
        return;
    }

    void outlyh(){
        cout<<ans<<'\n';
        return;
    }

    void lyh(){
        cin>>C>>T;
        while(T--){
            clyh();
            inlyh();
            solyh();
            outlyh();
        }
        return;
    }

    void fre(){
        freopen("chord.in","r",stdin);
        freopen("chord.out","w",stdout);
        return;
    }

    #undef int

}

int main(){
    lyh::fre();
    lyh::lyh();
    return 0;
}
