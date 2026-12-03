#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,a,b;
void solve_1(){
    int ans=LLONG_MAX;
    for(int i=0;i<=a*b+1;i++){
        int na=a+i,nb=b+i,g=__gcd(na,nb);
        if(na*nb/g<ans){
            ans=na*nb/g;
        }
        if(ans==na){
            break;
        }
    }
    cout<<ans<<endl;
    return ;
}
void solve_a(){
    int c=abs(a-b);
    int num=(a-a%c)/c;
    cout<<num*b<<endl;
    return ;
}
void solve(){
    cin>>a>>b;
    if(a<b)swap(a,b);
    if(C==10 || C==11 || C==12 || abs(a-b)==1){
        solve_a();
    }else{
        solve_1();
    }
    return ;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int T;
    cin>>C>>T;
    while(T--){
        solve();
    }
    return 0;
}
