#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        int a,b;
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        int x=abs(a-b);
        vector<int>fac;
        for(int i=1;i*i<=x;i++){
            if(x%i==0){
                fac.push_back(i);
                if(i*i!=x){
                    fac.push_back(x/i);
                }
            }
        }
        long long ans=1ll*a*b;
        for(int x:fac){
            int val=(x-a%x)%x;
            ans=min(ans,1ll*(a+val)*(b+val)/x);
        }
        cout<<ans<<'\n';
    }
    return 0;
}