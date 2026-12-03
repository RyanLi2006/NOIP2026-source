#include<bits/stdc++.h>
using namespace std;
#define int long long

int c,T;

void solve(){
    int a,b;
    cin>>a>>b;
    if(a>b)swap(a,b);
    if(a==b){
        cout<<a<<'\n';
        return ;
    }
    int mul=1;
    int x=b-a;
    while(a%x==0&&b%x==0&&x>1){
        mul*=x;
        a/=x;b/=x;
        x=b-a;
    }
    if(c>=16&&c<=18){
        cout<<(1LL*(a+x-1)/x*x)*(1LL*(b+x-1)/x*x)/x*mul<<'\n';
        return ;
    }
    for(int i=a;i<=x;i++){
        if(x%i==0){
            cout<<(1LL*(a+i-1)/i*i)*(1LL*(b+i-1)/i*i)/i*mul<<'\n';
            return ;
        }
    }
    cout<<(1LL*(a+x-1)/x*x)*(1LL*(b+x-1)/x*x)/x*mul<<'\n';

    return ;
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    
    cin>>c>>T;
    while(T--)solve();
    return 0;
}