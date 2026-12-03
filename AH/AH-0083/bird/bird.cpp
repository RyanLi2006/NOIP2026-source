#include<bits/stdc++.h>
using namespace std;
#define int long long 
void read(int &x){
    char c=getchar();
    x=0;
    bool fl=0;
    while(c<'0'||c>'9'){
        if(c=='-')fl=1;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    if(fl)x=-x;
}
int n,p;
const int mod=1e9+7;
map<string,bool>mp;
int qsm(int x,int p){
    if(p==0)return 1;
    if(p==1)return x;
    int kk=qsm(x,p/2);
    if(p%2==1){
        return kk*kk%mod*x%mod;
    }else{
        return kk*kk%mod;
    }
}
void dfs(int x,string num){
    if(x==n+1){
        return;
    }
    for(int i=1;i<=n;i++){
        for(int l=1;l<=i;l++){
            for(int r=i;r<=n;r++){
                string n_num=num;
                for(int j=l;j<=r;j++){
                    n_num[j-1]=(char)(i+'0');
                }
                if(mp[n_num]==0){
                    mp[n_num]=1;
                    dfs(x+1,n_num);
                }
            }
        }
    }

}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    read(c);
    read(t);
    while(t--){
        read(n);
        read(p);
        mp.clear();
        string r="";
        for(int i=1;i<=n;i++){
            int x;
            read(x);
            r.push_back(x+'0');
        }
        dfs(1,r);
        int ans=0;
        for(auto i:mp){
            int sum=0;
            for(int j=0;j<i.first.size();j++){
                sum+=i.first[j]-'0';
                
            }
           // cout<<i.first<<endl;
            ans+=qsm(p,sum);
            ans%=mod;
        }
        cout<<ans<<endl;
    }

    return 0;
}