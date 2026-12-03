#include<bits/stdc++.h>
using namespace std;
#define int long long
#define qrw ios::sync_with_stdio(0),cin.tie(0)
int c,T,a,b;
int lcm(int a,int b){
    return a*b/__gcd(a,b);
}
int fmi(int x,int a){
    int mi=x;
    for(int i=1;i*i<=a;i++){
        if(x%i==0){
            if(i>=a){
                mi=min(i,mi);
            }
            if(x/i>=a){
                mi=min(x/i,mi);
            }
        }
    }
    return mi;
}
int func(int x,int a,int b){
    int ans=lcm(a,b);
    for(int i=1;i*i<=x;i++){
        if(x%i==0){
            int na=(a+i-1)/i*i;
            ans=min(lcm(na,b+na-a),ans);
            int tmp=x/i;
            na=(a+tmp-1)/tmp*tmp;
            ans=min(lcm(na,b+na-a),ans);
            // if(lcm(na,b+na-a)==24){
            //     cout<<na<<" "<<b+na-a<<"$$$\n";
            // }
        }
    }
    return ans;
}
void solve(){
    cin>>a>>b;
    if(a>b){
        swap(a,b);
    }
    int delta=b-a;
    if(delta>=a){
        int to=fmi(delta,a);
        cout<<b+(to-a);
    }else{
        cout<<func(delta,a,b);
    }
    cout<<"\n";
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    qrw;
    cin>>c>>T;
    while(T--){
        solve();
    }
    return 0;
}
//100pts.
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/