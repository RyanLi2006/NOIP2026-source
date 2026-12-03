#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=100,mod=1e9+7;
int a[100],n,p;
int cal(){
    int ans=0;
    for(int i=1;i<=n;i++)ans=ans*10+a[i];
    return ans;
}
set<int>st;
map<int,int>mp;
void dfs(){
    //cout<<cal()<<endl;
    if(st.count(cal()))return;
    st.insert(cal());
    int sum=0;
    for(int i=1;i<=n;i++)sum+=a[i];
    mp[sum]++;
    for(int l=1;l<=n;l++)for(int r=l;r<=n;r++)for(int i=l;i<=r;i++){
        vector<int>b(20);
        for(int j=l;j<=r;j++)b[j]=a[j];
        for(int j=l;j<=r;j++)a[j]=i;
        dfs();
        for(int j=l;j<=r;j++)a[j]=b[j];
    }
}
int main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        st.clear();mp.clear();
        dfs();
        ll ans=0;
        for(pair<int,int> np:mp){
            ll now=1;
            for(int i=1;i<=np.first;i++)now=now*p%mod;
            (ans+=now*np.second)%=mod;
        }
        cout<<ans<<'\n';
    }
    // for(int x:st)printf("%.6d\n",x);
    //for(auto [x,y]:mp)cout<<x<<' '<<y<<endl;
    return 0;
}