#include<bits/stdc++.h>
using namespace std;
int c,t,a,b;
long long ans;
long long gcd(long long x,long long y){
    if(y==0) return x;
    return gcd(y,x%y);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin >> c>> t;
    while(t--){
        cin >> a >> b;
        ans=0x7f7f7f7f7f7f7f7f;
        for(int i=0;i<=100;i++){
            long long na=a+i,nb=b+i;
            ans=min(na*nb/gcd(na,nb),ans);
            //cout << ans << "\n";
            if(na>ans || nb>ans) break;
        }
        cout << ans << "\n";
    }
    return 0;
}

