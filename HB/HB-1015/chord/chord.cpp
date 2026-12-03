#include<bits/stdc++.h>
using namespace std;

#define int long long
const int N=1e3+5;
const int INF=1e18;

int c,t;

int lcm(int a,int b){
    return a*b/__gcd(a,b);
}

void slt_n2(){
    while(t--){
        int a,b;
        cin>>a>>b;

        int ans=INF;
        for(int x=0;x<=a*b;x++){
            ans=min(ans,lcm(a+x,b+x));
        }
        cout<<ans<<'\n';
    }
}

void slt_A(){
    while(t--){
        int a,b;
        cin>>a>>b;
        cout<<a*b<<'\n';
    }
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    cin>>c>>t;
    if(1<=c&&c<=9) slt_n2();
    else if(10<=c&&c<=12) slt_A();
}
/*
0 4
1 1
1000 1
4 13
999 1000

1
1000
18
*/