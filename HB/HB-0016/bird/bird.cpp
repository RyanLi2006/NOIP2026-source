#include<bits/stdc++.h>
using namespace std;
const int N=5e2+5;
const int mod=1e9+7;
int a[N],b[N],lstl[N],lstr[N];
int qpow(int a,int b){
    int res=1;
    while(b){
        if(b&1) res=1ll*res*a%mod;
        a=1ll*a*a%mod;
        b>>=1;
    }
    return res;
}
int n,p;
int ans;
void DFS(int dep){
    if(dep==n+1){
        for(int i=1;i<=n;i++){
            if(a[i]!=0&&b[i]==0) return ;
        }
        vector<int> vec;
        for(int i=1;i<=n;i++){
            if(b[i]==0) vec.push_back(i);
        }
        for(int i=1;i<=n;i++) lstl[i]=n+1,lstr[i]=0;
        for(int i=1;i<=n;i++){
            lstl[b[i]]=min(lstl[b[i]],i);
            lstr[b[i]]=max(lstr[b[i]],i);
        }
        for(int i=1;i<=n;i++){
            // if(lstl[i]<lstr[i-1]) return ;
            if(lstl[i]>=lstr[i]) continue;
            for(auto x:vec){
                if(lstl[i]<=x&&x<=lstr[i]) return ;
            }
        }
        int tot=0;
        for(int i=1;i<=n;i++) tot+=b[i];
        ans=(ans+qpow(p,tot))%mod;
        return ;
    }
    for(int i=0;i<=n;i++) b[dep]=i,DFS(dep+1);
    return ;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int id,T;
    cin>>id>>T;
    while(T--){
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        DFS(1);
        cout<<ans<<endl;  
    }
    return 0;
}