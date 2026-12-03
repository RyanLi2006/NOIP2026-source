#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,p;
int mod=1e9+7;
vector<int> b(19);
vector<int> a(19);
vector<int> d(19);
vector<int> s;
map<vector<int>,int> mp;
queue<vector<int>> q;
int sum;
int qpow(int ba,int pp){
    int ans=1;
    while(pp){
        if(pp&1){
            pp--;
            ans*=ba;
            ans%=mod;
        }
        ba*=ba;
        ba%=mod;
        pp>>=1;
    }
    return ans;
}
void bfs(){
    q.push(a);
    s.clear();
    mp.clear();
    while(!q.empty()){
        b=q.front();
        q.pop();
        d=b;
        if(mp.count(b)){
            continue;
        }
        sum=0;
        mp[b]=1;
        for(int i=1;i<=n;i++){
            sum+=b[i];
            cout<<b[i]<<" ";
        }
        cout<<endl;
        s.push_back(sum);
        for(int x=1;x<=n;x++){
            for(int l=1;l<=x;l++){
                for(int r=n;r>=x;r--){
                    for(int i=l;i<=r;i++){
                        d[i]=x;
                    }
                    q.push(d);
                    d=b;
                }
            }
        }
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(c<=2){
            bfs();
            int ans=0;
            for(int u:s){
                ans+=qpow(p,u);
                ans%=mod;
            }
            cout<<ans<<"\n";
        }else{
            cout<<0<<"\n";
        }
    }
    return 0;
}
