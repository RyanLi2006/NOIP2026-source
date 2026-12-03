#include<bits/stdc++.h>
#define int long long
using namespace std;

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        int a,b;
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a>b)swap(a,b);
        int k=b-a,ans=1e18;
        for(int i=1;i*i<=k;i++){
            if(k%i==0){
                int tmp=i;
                int x=(a+tmp-1)/tmp*tmp;
                x-=a;
                ans=min(ans,(a+x)*(b+x)/tmp);
                tmp=k/i;
                x=(a+tmp-1)/tmp*tmp;
                x-=a;
                ans=min(ans,(a+x)*(b+x)/tmp);
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}