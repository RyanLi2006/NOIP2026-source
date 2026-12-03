#include<bits/stdc++.h>
using namespace std;
using lld=long long;
lld solve1(lld a,lld b){
    lld ans=LLONG_MAX;
    if(a==b) return a;
    if(a>b) swap(a,b);
    lld delta=b-a;
    lld base=b/(delta);
    if(b%delta!=0) base++;
    for(lld i=0;i<=base*delta-b;i++){
        if((a+i)*(b+i)/__gcd(a+i,b+i)<ans) 
            ans=(a+i)*(b+i)/__gcd(a+i,b+i);
    }
    // if(a==b) return a;
    // lld ans=a*b/__gcd(a,b);
    // lld delta=max(a,b)-min(a,b);
    // lld k=min(a,b);
    // for(lld i=delta*(k/delta);i<=delta*(k/delta)+delta;i++){
    //     if((a+i)*(b+i)/__gcd(a+i,b+i)<ans) 
    //         ans=(a+i)*(b+i)/__gcd(a+i,b+i);
    // }
    return ans;
}
lld solve2(lld a,lld b){
    lld ans=LLONG_MAX;
    if(a==b) return a;
    if(a>b) swap(a,b);
    lld delta=b-a;
    lld base=b/(delta);
    if(b%delta!=0) base++;
    return min(a*b/__gcd(a,b),(base*delta)*(base*delta-delta)/delta);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        lld a,b;
        cin>>a>>b;
        if(c<=9||c>=13&&c<=15) cout<<solve1(a,b)<<'\n';//this is 45 pts 10 min. 60 pts 11:25
        else if(c>=10&&c<=12) cout<<a*b<<'\n';//this is 15 pts 12 min
        else if(c>=16&&c<=18) cout<<solve2(a,b)<<'\n';//this is 15 pts. 11:46
    }
    return 0;
}