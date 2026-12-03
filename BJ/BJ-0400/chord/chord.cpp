#include <bits/stdc++.h>

using namespace std;

long long a,b,x;
void solve(){
    cin>>a>>b;
    if(a>b)swap(a,b);
    if(b%a==0){
        cout<<b<<'\n';
        return ;
    }
    long long d=b-a;
    if(d==1){
        cout<<a*b<<'\n';
        return ;
    }
    if(d>a){
        x=-1;
        for(long long i=(long long)(sqrt(d));i>=1;i--){
            if(d%i==0&&d/i>a){
                x = d/i-a;
                break;
            }
        }
        if(x>0)cout<<b+x<<'\n';
        else cout<< a*b/__gcd(a,b)<<'\n';
    }else{
        x=d*(a/d+1)-a;
        cout<<min((a+x)*(b+x)/__gcd(a+x,b+x),a*b/__gcd(a,b))<<'\n';
    }
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--)solve();
    return 0;
}
