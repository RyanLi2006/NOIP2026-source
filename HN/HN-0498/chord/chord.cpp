#include <bits/stdc++.h>
using namespace std;
#define int long long
int c;
int gcd(int a,int b){
    if(b>a) swap(a,b);
    if(b==0) return a;
    return gcd(b,a%b);
}
void solve(){
    int a,b;
    cin>>a>>b;
    if(a>b) swap(a,b);
    if(b%a==0){
        cout<<b<<"\n";
        return ;
    }
    int k=b-a;
    int na=k,nb=b+(k-a);
    if(na<a){
        nb+=a/na*na;
        na+=a/na*na;
    }
    for(int i=2;i*i<=na;i++){
        while(na%i==0&&na/i>=a){
            int k=na-na/i;
            if(!(nb-k>=b&&(nb-k)%(na-k)==0)) continue;
            na-=k,nb-=k;
        }
    }
    cout<<min(na*nb/gcd(na,nb),a*b/gcd(a,b))<<"\n";
    return ;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cout.tie(0),cin.tie(0);
    int oT_To=1;
    cin>>c>>oT_To;
    while(oT_To--) solve();
    return 0;
}