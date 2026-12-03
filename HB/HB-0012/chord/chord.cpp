#include<iostream>
#define int long long
using namespace std;
int c,t,a,b,ans=2e18;
int toc(int x,int d){
    if(x%d==0) return x;
    else return x/d*d+d;
}
int gcd(int a,int b){
    if(b==0) return a;
    else return gcd(b,a%b);
}
void chk(int k){
    int x=toc(a,k)-a;
    ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        int k=b-a;
        if(k==0){
            cout<<a<<endl;
            continue;
        }
        for(int i=1;i*i<=k;i++){
            if(k%i==0){
                chk(i);
                if(k/i!=i) chk(k/i);
            }
        }
        cout<<ans<<endl;
        ans=2e18;
    }
}