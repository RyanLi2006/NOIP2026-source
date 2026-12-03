#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int n,p,xx,c,T,ans;
unordered_map<string,bool>mp;
unordered_map<int,int>ll;
unordered_map<string,int>rr;
int fast_power(int a,int b){
    int k=1;
    while(b){
        if(b&1){
            k=k*a%mod;
        }
        a=a*a%mod;
        b>>=1;
    }
    return k;
}
void dfs(string s){
    if(mp[s])return;
    mp[s]=1;ans+=fast_power(p,ll[rr[s]]);ans%=mod;
    string ss;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            for(int k=i;k<=n;k++){
                ss=s;
                for(int l=j;l<=k;l++)ss[l-1]='0'+i;
                dfs(ss);
            }
        }
    }
}
string str;
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    for(int i=0;i<=999999;i++){
        int b=i,y=0;
        string s="";
        while(b){
            s=s+char(b%10+'0');
            y+=b%10;
            b/=10;
        }
        rr[s]=i;
        ll[i]=y;
    }
    cin>>c>>T;
    while(T--){
        mp.clear();ans=0;
        str="";
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>xx;
            str=str+char(xx%10+'0');
        }
        dfs(str);
        cout<<ans<<'\n';
    }
    return 0;
}
