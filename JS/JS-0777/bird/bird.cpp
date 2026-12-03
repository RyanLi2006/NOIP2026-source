#include<bits/stdc++.h>
using namespace std;
int c,t;
queue<string> Q;
long long ans;
const long long mod=1000000007;
long long f(long long a,long long n){
    long long res=1;
    while(n){
        if(n&1){
            res=res*a%mod;
        }
        a=a*a%mod;
        n>>=1;
    }
    return res;
}
map<string ,bool > mp;long long n,p;
void countans(string s){
    long long cnt=0;
    for(int i=0;i<s.size();i++){
        cnt+=s[i]-'0';
    }
    ans=(ans+f(p,cnt))%mod;
}
void BFS(){
    while(Q.size()){
        string s=Q.front();
        Q.pop();
        countans(s);
        for(int i=0;i<s.size();i++){
            int num=i+1;
            for(int j=0;j<=i;j++){
                for(int k=i;k<s.size();k++){
                    string t=s;
                    for(int o=j;o<=k;o++){
                        t[o]=num+'0';
                    }
                    if(!mp[t]){
                        mp[t]=1;
                        Q.push(t);
                    }
                }
            }
        }
    }
}
void solve(){
    ans=0;
    string s="";

    cin>>n>>p;
    for(int i=1;i<=n;i++){
        int c;
        cin>>c;
        s+=c+'0';
    }
    Q.push(s);
    mp[s]=1;
    BFS();
    cout<<ans<<"\n";
    map<string ,bool > tt;
    swap(tt,mp);
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
