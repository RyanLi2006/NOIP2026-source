#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
ll n,p,a[10],t[1000006],ans;
struct d{
    ll b[10];
};
ll ksm(ll a,ll b){
    ll res=1,k=a;
    while(b){
        if(b&1) res=res*k%mod;
        k=k*k%mod;
        b>>=1;
    }
    return res;
}
int main(){
    freopen("brid.in","r",stdin);
    freopen("brid.out","w",stdout);
    ll c,tt;
    cin>>c>>tt;
    while(tt--){
        cin>>n>>p;
        d u;
        for(int i=1;i<=n;i++) cin>>u.b[i];
        for(int i=0;i<=1000000;i++) t[i]=0;
        ans=0;
        queue<d> q;
        q.push(u);
        ll num=0,cnt=0;
            for(int i=1;i<=n;i++){
                num=num*10+u.b[i];
                cnt+=u.b[i];
            }
            t[num]++;
            ans+=ksm(p,cnt);
        while(!q.empty()){
            d u=q.front();q.pop();
            for(int i=1;i<=n;i++){
                for(int l=1;l<=i;l++){
                    for(int r=i;r<=n;r++){
                        d v=u;
                        for(int j=l;j<=r;j++) v.b[j]=i;
                        ll num=0,cnt=0;
                        for(int j=1;j<=n;j++){
                            num=num*10+v.b[j];
                            cnt+=v.b[j];
                        }
                        t[num]++;
                        if(t[num]==1){
                            q.push(v);
                            ans+=ksm(p,cnt);
                        }
                    }
                }
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
