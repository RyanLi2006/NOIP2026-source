#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,x,ans;
int gcd(int a,int b){
    return !b?a:gcd(b,a%b);
}
int lcm(int a,int b){
    return a/gcd(a,b)*b;
}
vector<int>v;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        x=a-b;
        if(!x){
            cout<<a<<"\n";
            continue;
        }
        v.clear(),ans=lcm(a,b);
        for(int i=1;i*i<=x;i++){
            if(x%i==0){
                v.push_back(i);
                if(i!=x/i)v.push_back(x/i);
            }
        }
        sort(v.begin(),v.end());
        for(int i:v)ans=min(ans,lcm(a+i-a%i,b+i-b%i));
        cout<<ans<<"\n";
    }
    return 0;
}
//100
