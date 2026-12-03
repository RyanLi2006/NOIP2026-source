#include<bits/stdc++.h>
using namespace std;
const long long M=1000000000000000000;
long long t,c,sq,pr,nm;
long long a,b,d,ans,mul=1;
vector<pair<long long,long long>>v;
void dfs(int dep){
    if(dep==v.size()){

        if(a%mul==0)ans=min(ans,a/mul*b);
        else ans=min(ans,((a/mul)+1)*mul*((b/mul)+1));
        //cout<<mul<<" "<<ans<<endl;
        return;
    }
    for(int i=0;i<=v[dep].second;i++){
        mul*=pow(v[dep].first,i);
        dfs(dep+1);
        mul/=pow(v[dep].first,i);
    }
    return;
}
long long solve(long long x,long long y){
    if(a==b)return a;
    v.clear();
    d=abs(x-y);
    for(int i=2;i*i<=d;i++){
        pr=i;
        nm=0;
        while(d%i==0){
            d=d/i;
            nm++;
        }
        if(nm>=1)
            v.push_back({pr,nm});
    }
    if(d>1){
        v.push_back({d,1});
    }
    mul=1,ans=M;
    dfs(0);
    return ans;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        cout<<solve(a,b)<<endl;
    }
}
