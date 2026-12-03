#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,ans;
signed main(){
    int c,t;
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>t;
    while(t--){
        ans=0x3f3f3f3f3f3f3f3f;
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a>b){
            swap(a,b);
        }
        for(int i=1;i*i<=(b-a);i++){
            if((b-a)%i){
                continue;
            }
            ans=min(ans,(a+(i-(a%i))%i)/i*(b+(i-(a%i))%i));
            int j=(b-a)/i;
            ans=min(ans,(a+(j-(a%j))%j)/j*(b+(j-(a%j))%j));
        }
        cout<<ans<<'\n';
    }
    return 0;
}