#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long cid,_,a,b,c,d,ans,tmp;
long long gcd(long long a,long long b){
    if(!b)return a;
    return gcd(b,a%b);
}
void get(int x){
    tmp=b%x;
    c=(x-tmp)%x;
    tmp=b+c;
    ans=min(ans,(a*b+(a+b+c)*c)/gcd(tmp,d));
    return;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>cid>>_;
    while(_--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        d=a-b;
        ans=a*b/gcd(a,b);
        for(int i=1;i*i<=d;i++){
            if(d%i)continue;
            get(i),get(d/i);
        }
        cout<<ans<<'\n';
    }
    return 0;
}