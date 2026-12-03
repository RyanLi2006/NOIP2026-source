#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
int gcd(int a,int b){
    return a%b==0?b:gcd(b,a%b);
}
void solve(){
    int a,b,d,q,g,re=2*1e18;
    cin>>a>>b;
    if(a==b){
        cout<<a<<endl;
    }else{
        if(a>b)
            swap(a,b);
        if(a==1){
            cout<<b<<endl;
            return;
        }
        d=b-a;
        if((d>a)&&((d%a)%(d/a)==0)){
            int ta=a+(d%a)/(d/a),tb=b+(d%a)/(d/a);
            re=min(re,ta*tb/gcd(tb,ta));
        }
        if((a%d==0)&&(b%d==0)){
            cout<<(a/gcd(b,a))*b<<endl;
            return;
        }
        q=d-(a%d);
        b+=q;
        a+=q;
        g=gcd(b,a);
        re=min(re,(a/g)*b);
        cout<<re<<endl;
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
        solve();
    fclose(stdin);
    fclose(stdout);
    return 0;
}
