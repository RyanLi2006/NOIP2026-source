#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18,N=5e5;
int lcm(int x,int y){
    return x*y/__gcd(x,y);
}
bool pan(int x){
    if(x<=1) return 0;
    if(x<=3) return 1;
    for(int i=2;i*i<=x;i++){
        if(x%i==0) return 0;
    }
    return 1;
}
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    // freopen("chord.in","r",stdin);
    // freopen("chord.out","w",stdout);
    // int ab=999999999000000000;
    // cout<<ab;
    int c,t;
    cin>>c>>t;
    while(t--){
        int x,y;
        cin>>x>>y;
        if(y<x) swap(x,y);
        if(y-x<=5e5){
            int ans=inf;
            for(int i=0;i<=y-x;i++){
                ans=min(ans,lcm(x+i,y+i));
                // cout<<i<<' '<<ans<<endl;
            }
            cout<<ans<<endl;
        }else{
            int ans=inf;
            for(int i=0;i<=N;i++){
                ans=min(ans,lcm(x+i,y+i));
            }
            for(int i=0;i<=N;i++){
                int ab=y-x-i;
                if(ab<0) break;
                ans=min(ans,lcm(x+i,y+i));
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}
/*
g++ -o a chord.cpp -std=c++14 -O2
time ./a
*/
/*
luogu uid:1030094 awa
我常常追忆过去
koukou baj1 zha le
cao fei Exscallop64_ he langni and hiebb
一些盒子?
koukou luogu uid:1025097 球衣好 号称kou9ay
Exscallop64_ luogu:Exscallop64_ 徐*也 号称xjy
hiebb luogu hiebb 李*把 号称hieba**
langni luogu langni 王明* 号称langa*
ggpw luogu uid:1025097 球迪* 号称dic*

*/