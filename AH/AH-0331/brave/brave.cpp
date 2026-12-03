#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=5e5+5;
ll c,t,a[maxn],x[maxn],dp[maxn],sum[maxn],b,y,tr;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;++i){
            cin>>a[i];
        }
        for(int i=1;i<=n;++i){
            cin>>x[i];
        }
        if((c>=15)&&(c<=17)){
            ll now=0;
            dp[1]=sum[1]=a[1];
            for(int i=2;i<=n;++i){
                dp[i]=max(dp[i-1],a[i]-sum[i-1]);
                sum[i]=sum[i-1]+a[i];
            }
        }
        /*for(int i=1;i<=n;++i){
            cout<<i<<' '<<dp[i]<<' '<<sum[i]<<endl;
        }*/
        while(q--){
            cin>>b>>y>>tr;
            if((c>=15)&&(c<=17)){
                int ans=min(upper_bound(dp+1,dp+n+1,b)-dp-1,
                upper_bound(x+1,x+n+1,y+tr)-x-1);
                cout<<sum[ans]+b;
                if(q>0) cout<<' ';
            }
            else{
                ll t=0,f=0,r=upper_bound(x+1,x+n+1,y)-x,l=r-1;
                //cout<<"r="<<r<<endl;
                while(1){
                    if(f==0){
                        if(r>n) break;
                        t+=x[r]-y;
                        y=x[r];
                        if(t>tr) break;
                        if(b>=a[r]){
                            b+=a[r];
                            ++r;
                        }
                        else{
                            f=1-f;
                        }
                    }
                    else{
                        if(l<1) break;
                        t+=y-x[l];
                        y=x[l];
                        if(t>tr) break;
                        if(b>=a[l]){
                            b+=a[l];
                            --l;
                        }
                        else{
                            f=1-f;
                        }
                    }
                }
                cout<<b;
                if(q>0) cout<<' ';
            }
        }
        cout<<endl;
    }
    return 0;
}
//wo xiang shui zhao le zzzzzzzzzzzz
//fan zheng shi ti yan bu shi zheng shi
//er qie wo t1 si hu 100 fen le
//hai yao xiang fang she fa duo wei jin ci,ai
//wo jiu shuo na li you wen ti ma,
//yuan lai diff ba hang mo kong ge ye suan jin qu le