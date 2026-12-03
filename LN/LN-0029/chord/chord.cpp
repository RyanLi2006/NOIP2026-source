#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,a,b;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        int w=b-a;
        if(w==0){
            cout<<a<<'\n';
            continue;
        }
        if(w<a){
            int r=a/w;
            if(a%w!=0)r++;
            cout<<w*r*(r+1)<<'\n';
        }
        else {
            if(w%a==0)cout<<b<<'\n';
            else {
                int ans=1e9+10;
                for(int i=1;i*i<=w;i++){
                    if(w%i==0){
                        if(i>a)ans=min(ans,i);
                        if(w/i>a)ans=min(ans,w/i);
                    }
                }
                cout<<b+ans-a<<'\n';
            }
        }
    }
    return 0;
}
