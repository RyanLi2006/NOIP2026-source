#include<iostream>
using namespace std;

#define ll long long
const ll inf=2e18;
int a,b; ll ans;

int gcd(int x, int y){ return y?gcd(y,x%y):x; }

void check(int x){
    if(b%x==0)return;
    int rem=x-b%x;
    ans=min(ans,(ll)(a+rem)*(b+rem)/x);
    
}
void solve(){
    cin>>a>>b; ans=(ll)a*b/gcd(a,b);
    if(a<b)swap(a,b);
    for(int i=1;i*i<=a-b;i++)if((a-b)%i==0)check(i),check((a-b)/i);
    cout<<ans<<endl; 
}

int main(){
freopen("chord.in", "r", stdin);
freopen("chord.out", "w", stdout);
    int tc,T; cin>>tc>>T;
    while(T--)solve();
}