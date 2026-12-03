#include<bits/stdc++.h>
using namespace std;
#define ll unsigned long long

ll c,t,a,b;

bool vis[100005];
vector<int> p;
void getp(){
    for(int i=2;i<=100000;i++){
        if(!vis[i]) p.push_back(i);
        for(auto j:p){
            if(i*j>100000) break;
            vis[i*j]=1;
            if(i%j==0) break;
        }
    }
}

vector<ll> rvp(ll x){
    vector<ll> res;
    res.push_back(1);
    for(auto i:p){
        while(x%i==0){
            int siz=res.size();
            for(int j=0;j<siz;j++) res.push_back(i*res[j]);
            // res.push_back(i);
            x/=i;
        }
    }
    res.push_back(0);
    sort(res.begin(),res.end());
    return res;
}
// use 2h40min get part pts
signed main(){
    getp();
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b; 
        if(a>b) swap(a,b);
        ll c=(b-a); 
        if(c>=a) { 
            auto k=rvp(c);k.push_back(c); 
            auto ira=lower_bound(k.begin(),k.end(),a);
            ll ra;
            if(ira==k.end()){
                ra=c;
            }else{
                ra=*ira;
            } 
            cout<<(b-a+ra)<<'\n'; 
        }
        else if(c) 
        { 
            ll ra=a%c; 
            if(ra==0) c=0; 
            cout<<(b+c-ra)/__gcd(b+c-ra,a-ra+c)*(a-ra+c)<<'\n'; 
        }else{
            cout<<b<<'\n';
        }
    }
    return 0;
} 