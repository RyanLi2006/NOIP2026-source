#include <bits/stdc++.h>
using namespace std;
#define int long long 
const int N=1e5+10;
int getans(int x,int a){
    int ans=a;
    for(int i=1;i*i<=a;i++){
        if(a%i==0){
            if(i>=x) ans=min(ans,i);
            if(a/i>=x) ans=min(ans,a/i);
        }
    }
    return ans;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--){
        int a,b;cin>>a>>b;
        if(a>b) swap(a,b);
        if(b%a==0) {cout<<b<<'\n';continue;}
        if(b-a==1) {cout<<a*b<<'\n';continue;}
        if((b-a)<a){
            int k=a/(b-a)+1;
            if(a%(b-a)==0) k--;
            cout<<k*(k+1)*(b-a)<<'\n';
        }
        else {
            int k=getans(a,b-a);
            cout<<k+b-a<<'\n';
        }
    }
    return 0;
}