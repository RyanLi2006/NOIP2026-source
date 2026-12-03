#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=1e9+7;

int c,t,n,p;
ll ans;
string s;
map<string,bool>mp;
void dfs(string t){
    if(mp[t])return;
    mp[t]=1;
    int cnt=0;ll sum=1ll;
    for(int i=0;i<n;i++){
        cnt+=t[i]-'0';
    }
    for(int i=1;i<=cnt;i++){
        sum=(sum*p)%mod;
    }
    ans=(ans+sum)%mod;
    for(int l=0;l<n;l++){
        for(int r=l;r<n;r++){
            for(int k=l;k<=r;k++){
                string ts=t;
                for(int st=l;st<=r;st++){
                    ts[st]=(char)('0'+k+1);
                }
                dfs(ts);
            }
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> p;s="";
        for(int i=1;i<=n;i++){
            int x;cin >> x;
            s+=(char)('0'+x);
        }
        dfs(s);mp.clear();
        cout << ans << "\n";
        ans=0;
    }
}
