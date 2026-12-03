#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
ll a,b,d,ans;
vector<pair<int,int>>v;
void dfs(int x,ll sum){
    if(x>=v.size()){
        if(a%sum==0){
            ans=min(ans,a*b/sum);
        }else{
            ll c=(a/sum+1)*sum,d=(b/sum+1)*sum;
            ans=min(ans,c*d/sum);
        }
        return;
    }
    ll c=1;
    dfs(x+1,sum);
    for(int i=1;i<=v[x].second;i++){
        c*=v[x].first;
        dfs(x+1,sum*c);
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a>b){
            swap(a,b);
        }
        v.clear();
        d=b-a;
        ans=a*b;
        for(int i=2;i*i<=d;i++){
            int cnt=0;
            while(d%i==0){
                d/=i;
                cnt++;
            }
            if(cnt){
                v.push_back({i,cnt});
            }
        }
        if(d>1){
            v.push_back({d,1});
        }
        dfs(0,1);
        cout<<ans<<'\n';
    }
    return 0;
}
