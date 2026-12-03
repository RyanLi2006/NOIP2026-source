#include<bits/stdc++.h>
using namespace std;
#define int long long

int lcm(int a,int b){
    return a*b/__gcd(a,b);
}
bool isp(int x){
    for(int i=2;i<=sqrt(x);i++){
        if(x%i==0){
            return false;
        }
    }
    return true;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        int ans=lcm(a,b);
        if(a<b){
            swap(a,b);
        }
        if(abs(a-b)==1){
            cout<<ans<<endl;
            continue;
        }
        if(a/b>=2){
            if(isp(a-b)){
                cout<<2*(a-b)<<endl;
                continue;
            }
            ans=min(ans,lcm(a,b));
            while(a/b*b!=a){
                a++;
                b++;
            }
            ans=min(ans,lcm(a,b));
            cout<<ans<<endl;
            continue;
        }
        int ct=0;
        while(ct<=max(a,b)*2){
            a++;
            b++;
            ct++;
            // if(__gcd(a,b)!=1){
            //     break;
            // }
            ans=min(ans,lcm(a,b));
        }
        ans=min(ans,lcm(a,b));
        cout<<ans<<endl;
    }

    return 0;
}


