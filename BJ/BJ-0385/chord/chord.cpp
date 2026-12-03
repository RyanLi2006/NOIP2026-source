#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
bool check(int x,int a,int b){
    if(x<max(a,b)) return 0;
    int o=x-max(a,b);
    int p=min(a,b)+o;
    if(x%p==0) return 1;
    else return 0;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(max(a,b)%min(a,b)==0){
            cout<<max(a,b)<<'\n';
            continue;
        }
        if(abs(a-b)==1){
            cout<<a*b<<'\n';
            continue;
        }
        else{
            int ans=0,num=abs(a-b);
            while(!check(ans,a,b)) ans+=num;
            cout<<ans<<'\n';
            continue;
        }
    }
    return 0;
}
