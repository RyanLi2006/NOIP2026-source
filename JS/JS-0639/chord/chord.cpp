#include <bits/stdc++.h>
using namespace std;
#define int long long
vector<pair<int,int>> p;
vector<int> fac;
void dfs(int idx,int res){
    if(idx==(int)p.size()){
        if(res>1)
            fac.push_back(res);
        return;
    }
    int cur=1;
    for(int i=0;i<=p[idx].second;i++){
        dfs(idx+1,res*cur);
        cur*=p[idx].first;
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        p.clear();
        fac.clear();
        int a,b;
        cin>>a>>b;
        if(a==b){
            cout<<(a+b)/2<<endl;
            continue;
        }
        if(a>b)
            swap(a,b);
        int diff=b-a,ans=(a*b)/__gcd(a,b);
        for(int i=2;i*i<=diff;i++){
            if(diff%i!=0)
                continue;
            int cnt=0;
            while(diff%i==0){
                cnt++;
                diff/=i;
            }
            p.push_back({i,cnt});
        }
        if(diff>1)
            p.push_back({diff,1});
        dfs(0,1);
        for(int d:fac){
            int k=(a+d-1)/d,x=k*d-a;
            ans=min(ans,(a+x)*(b+x)/d);
            //cout<<d<<' '<<k<<' '<<(a+x)*(b+x)/d<<endl;
        }
        cout<<ans<<endl;
    }
    return 0;
}
/*
(x^2+(a+b)x+ab)/__gcd(b-a,a+x)
10999998900
13199998680
900000001 999999991
99999990
*/
