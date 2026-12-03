#include <bits/stdc++.h>
using namespace std;
#define int long long
int cid,t,a,b;
int get(int x,int a){
    return (a+x-1)/x*x;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>cid>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(b%a==0){
            cout<<b<<"\n";
            continue;
        }
        int tmp=b-a,need=1e18;
        for(int i=1;i*i<=tmp;i++){
            if(tmp%i==0){
                int fry=get(i,a),O=b+(fry-a);
                need=min(need,fry/__gcd(fry,O)*O);
                fry=get(tmp/i,a),O=b+(fry-a);
                need=min(need,fry/__gcd(fry,O)*O);
            }
        }
        cout<<need<<"\n";
    }
    return 0;
}
