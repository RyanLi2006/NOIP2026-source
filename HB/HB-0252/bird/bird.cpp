#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 1000000007
int n,p;
map<vector<int>,bool>mp;
map<vector<int>,bool>nmp;
vector<int>v;
int qpow(int b,int w){
    if(w==0){
        return 1;
    }
    int r=qpow(b,w/2);
    r=r*r%mod;
    if(w%2==1){
        r=r*b%mod;
    }
    return r;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        mp.clear();
        v.clear();
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            int a;
            cin>>a;
            v.push_back(a);
        }
        mp[v]=true;
        for(int i=1;i<=n;i++){
            nmp.clear();
            for(auto s:mp){
                for(int l=i;l>=1;l--){
                    v=s.first;
                    for(int r=l;r<=n;r++){
                        v[r-1]=i;
                        if(r>=i){
                            nmp[v]=true;
                        }
                    }
                }
            }
            for(auto s:nmp){
                mp[s.first]=true;
            }
        }
        int sum=0;
        for(auto s:mp){
            int ss=0;
            for(int i=0;i<n;i++){
                ss+=s.first[i];
            }
            sum+=qpow(p,ss);
            sum%=mod;
        }
        cout<<sum<<endl;
    }
    return 0;
}
