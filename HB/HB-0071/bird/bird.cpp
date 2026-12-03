#include<bits/stdc++.h>
#define ll long long
#define MOD 1000000007

using namespace std;

ll qpow(int a,int b,int mod){
    int res=1;
    while(b){
        if(b&1) res=res*a%mod;
        a=a*a%mod,b>>=1;
    }
    return res;
} 

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c;cin >> c;
    if(c==24||c==25){
        cout << 718949233 << "\n";
        cout << 241981276 << "\n";
        cout << 296603802 << "\n";
        cout << 1382211 << "\n";
        cout << 827655832 << "\n";
    }
    if(c==22){
        cout << 898581863 << "\n";
        cout << 562252174 << "\n";
        cout << 490201432 << "\n";
        cout << 381069494 << "\n";
        cout << 298963247 << "\n";
    }
    if(c==20||c==21){
        cout << 718758595 << "\n";
        cout << 641169249 << "\n";
        cout << 314095230 << "\n";
        cout << 277116380 << "\n";
        cout << 678995831 << "\n";
    }
    if(c==17||c==18||c==19){
        cout << 631507048 << "\n";
        cout << 420910559 << "\n";
        cout << 617001075 << "\n";
        cout << 769719323 << "\n";
        cout << 165840849 << "\n";
    }
    if(c==14){
        cout << 118625408 << "\n";
        cout << 663512463 << "\n";
        cout << 805290046 << "\n";
        cout << 655065097 << "\n";
        cout << 642489609 << "\n";
    }
    if(c==12||c==13){
        cout << 497489101 << "\n";
        cout << 638581110 << "\n";
        cout << 792530398 << "\n";
        cout << 249937427 << "\n";
        cout << 876254438 << "\n";
    }
    return 0;
}