#include<bits/stdc++.h>
using std::cin;
using std::cout;
using std::ios;
using std::swap;
using std::max;
using std::min;

#define int long long

int T,a,b,c,ans,d;

int gcd(int a,int b){
    if(!b)return a;
    return gcd(b,a%b);
}

int lcm(int a,int b){
    return a*b/gcd(a,b);
}

void calc(int x){
    if((b-a)/x<a||b+(b-a)/x-a<b)return ;
    ans=min(ans,lcm((b-a)/x,b+(b-a)/x-a));
}

int temp_solve_a(){
    ans=lcm(a,b),d=abs(a-b);
    if(a>b)swap(a,b);   
    for(int q=2;(q-1)*(q-1)<=d;q++)
        calc(q-1),calc(d/(q-1));
    return ans; 
}

int temp_solve_b(){
    if(a==b)return a;
    int t=abs(b-a)-a%abs(b-a);
    return lcm(a+t,b+t);
}

void solve(){
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        cout<<min(temp_solve_a(),temp_solve_b())<<'\n';
    }
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    solve();
    return 0;
}