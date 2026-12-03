#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,mod=1e9+7;
int n,p;
int ans;
int ksm(int a,int b){
    int res=1;
    while(b){
        if(b&1)res=res*a%mod;
        a=a*a%mod;
        b/=2;
    }
    return res;
}
string s;
set<string>st;
string change(string &s,int x,int l,int r){
    string res=s;
    for(int i=l;i<=r;i++){
        res[i]=x+'0';
    }
    return res;
}
int get(string &s){
    int es=0;
    for(int i=1;i<=n;i++){
        es+=s[i]-'0';
    }
    return ksm(p,es);
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        ans=0;
        st.clear();
        cin>>n>>p;
        string s="";
        for(int i=1;i<=n;i++){
            int x;
            cin>>x;
            s+=x+'0';
        }
        s=' '+s;
        queue<string>q;
        st.insert(s);
        q.push(s);
        while(q.size()){
            string t=q.front();
            q.pop();
            ans=(ans+get(t))%mod;
            for(int x=1;x<=n;x++){
                for(int l=1;l<=x;l++){
                    for(int r=x;r<=n;r++){
                        string tx=change(t,x,l,r);
                        if(st.count(tx))continue;
                        st.insert(tx);
                        q.push(tx);
                    }
                }
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}

