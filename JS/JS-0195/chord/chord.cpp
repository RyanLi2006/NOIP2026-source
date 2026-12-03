#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1005;
int c,T,a,b,d,cnt,x,ans;
vector<int>vec[N];
unordered_map<int,int>mp;
int gcd(int p,int q){
    if(q==0)return p;
    return gcd(q,p%q);
}
void findprime(int x){
    for(int i=1;i*i<=x;i++){
        if(x%i==0){
            vec[mp[x]].push_back(i);
            vec[mp[x]].push_back(x/i);
        }
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;if(a>b)swap(a,b);d=b-a;ans=a*b/gcd(a,b);
        if(!mp[d])mp[d]=++cnt;
        findprime(d);
        for(int i=0;i<vec[mp[d]].size();i++){
            x=((-b)%vec[mp[d]][i]+vec[mp[d]][i])%vec[mp[d]][i];
            ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
        }
        cout<<ans<<'\n';
    }
    return 0;
}
