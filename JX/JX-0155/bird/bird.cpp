#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll mod=1e9+7;
ll qpow(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1) res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
int c,t,n,a[5005],k;
ll p,ans;
int can[5005][5005];
int S[5005];
set<int> A;
void dfs(int pos){
    //cout<<"in "<<pos<<'\n';
    if(pos>n){
        ll sum=0;
        for(int i=n;i>=1;i--){
            sum=sum*k+S[i];
        }
        for(int i=1;i<=n;i++) cout<<S[i]<<' ';
        A.insert(sum);
        //cout<<"OK\n";
        return;
    }
    vector<pair<int,int>> no;
    for(int i=0;i<=n;i++){
        //cout<<"try "<<i<<'\n';
        if(can[pos][i]==1){
            if(pos!=0){
                if(i==0){
                    for(int j=pos+1;j<=n;j++){
                        for(int k=1;k<=pos;k++){
                            no.push_back({j,k});
                        }
                    }
                }
                else if(i>=pos){
                    for(int j=pos+1;j<=i;j++){
                        for(int k=0;k<=pos;k++){
                            no.push_back({j,k});
                        }
                    }
                    for(int j=pos+1;j<=i;j++){
                        for(int k=1;k<=pos-1;k++){
                            if(S[k]!=i) no.push_back({j,S[k]});
                        }
                    }
                }
            }
            if(i!=0) S[pos]=i;
            for(auto j:no){
                //cout<<"del "<<j.first<<' '<<j.second<<'\n';
                can[j.first][j.second]--;
            }
            dfs(pos+1);
            //cout<<"break\n";
            for(auto j:no){
                //cout<<"add "<<j.first<<' '<<j.second<<'\n';
                can[j.first][j.second]++;
            }
            S[pos]=a[pos];
            no.clear();
        }
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    for(int i=0;i<=5000;i++){
        for(int j=0;j<=5000;j++){
            can[i][j]=1;
        }
    }
    for(int T=1;T<=t;T++){
        cin>>n>>p;
        k=n+1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            S[i]=a[i];
        }
        ans=0;
        A.clear();
        dfs(1);
        for(auto i:A){
            int sum=0;
            //cout<<i<<": ";
            if(n!=1){
                for(int j=1;j<=n;j++){
                    sum+=i%k;
                    //cout<<i%k<<' ';
                    i/=k;
                }
            }
            else{
                sum=i;
                //cout<<i;
            }
            //cout<<'\n';
            ans=(qpow(p,sum)+ans)%mod;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
