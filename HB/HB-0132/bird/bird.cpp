#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5,P=1e9+7;
int C,T;
int n,p;
int a[N];
int qpow(int a,int b){
    int res=1,cnt=a;
    while(b){
        if(b&1){
            res=1ll*res*cnt%P;
        }
        cnt=1ll*cnt*cnt%P;
        b>>=1;
    }
    return res;
}
int sub(int a,int b){
    return ((a-b)%P+P)%P;
}
void solve(){
    int ans=0;
    cin>>n>>p;
    vector<int>a0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        a0.push_back(a[i]);
    }
    set<vector<int>>st;
    st.insert(a0);
    queue<vector<int>>q;
    q.push(a0);
    while(!q.empty()){
        vector<int>v=q.front();
        q.pop();
        int sum=0;
        for(int num:v){
            sum+=num;
        }
        // cerr<<"sum=="<<sum<<'\n';
        ans+=qpow(p,sum);ans%=P;
        for(int x=1;x<=n;x++){
            // for(int i=0;i<n;i++){
            //     cerr<<nv[i]<<' ';
            // }cerr<<'\n';
            for(int l=1;l<=x;l++){
                for(int r=x;r<=n;r++){
                    vector<int>nv=v;
                    // cerr<<"l=="<<l<<" r=="<<r<<'\n';
                    for(int i=l-1;i<=r-1;i++){
                        nv[i]=x;
                    }
                    if(st.find(nv)==st.end()){
                        st.insert(nv);
                        q.push(nv);
                    }
                }
            }
            // for(int num:nv){
            //     cerr<<num<<' ';
            // }cerr<<'\n';
        }
    }
    cout<<ans<<'\n';
    // cerr<<"--------------------------------------\n";
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>T;
    while(T--){
        solve();
    }
    return 0;
}