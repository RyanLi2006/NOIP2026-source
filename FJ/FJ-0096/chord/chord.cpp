#include<bits/stdc++.h>
#define int long long
using namespace std;
int _,t,n,m,p,x,s,a,b;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","wb",stdout);
    cin.tie(nullptr)->sync_with_stdio(0);
    cin>>_>>t;
    while(t--){
        s=LONG_LONG_MAX;
        cin>>n>>m;
        if(n==m){
            cout<<n<<'\n';
            continue;
        }
        p=abs(n-m);
        for(int i=1;i*i<=p;i++){
            if(p%i==0){
                x=i;
                a=((n-1)/x+1)*x;
                b=((m-1)/x+1)*x;
                s=min(s,a*b/x);
                x=p/i;
                a=((n-1)/x+1)*x;
                b=((m-1)/x+1)*x;
                s=min(s,a*b/x);
            }
        }
        cout<<s<<'\n';
    }
    return 0;
}