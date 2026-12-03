#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,q,a[500005],x[500005],f[50004][35],g[50004][35],pre[500005][2];
ll solve(ll b,ll y,ll tim){
    //cout<<1<<endl;
    ll l=1,r=n,idx=0;
    while(l<=r){
        ll mid=(l+r)/2;
        if(y>x[mid]){
            idx=mid;
            l=mid+1;
        }else r=mid-1;
    }
    if(idx==n) return b;
    l=idx,r=idx+1;
    ll f=0;
    idx++;
    ll op=0;
    tim-=x[idx]-y;
    //cout<<idx<<" "<<l<<" "<<r<<endl;
    while(tim>=0){
        //cout<<l<<" "<<r<<" ";
        if(f){

            if(b>=a[idx]){
                b+=a[idx];
                l--;
                if(l<1) return b;
                op=0;
                tim-=abs(x[idx]-x[l]);
                idx=l;
            }else tim-=abs(x[idx]-x[r]),idx=r,f=0,op++;
        }else{

            if(b>=a[idx]){
                b+=a[idx];
                r++;
                if(r>n) return b;
                op=0;
                //cout<<r<<endl;
                tim-=abs(x[idx]-x[r]);
                idx=r;
            }else tim-=abs(x[idx]-x[l]),idx=l,f=1,op++;
        }
        //cout<<tim<<endl;
        if(op>3) return b;
    }
    return b;
}
ll solve2(ll b,ll y,ll tim){
    //cout<<1<<endl;
    ll l=1,r=n,idx=0;
    while(l<=r){
        ll mid=(l+r)/2;
        if(y>x[mid]){
            idx=mid;
            l=mid+1;
        }else r=mid-1;
    }
    if(idx==n) return b;
    l=idx,r=idx+1;
    ll ff=0;
    idx++;
    ll op=0;
    tim-=x[idx]-y;
    //cout<<idx<<" "<<l<<" "<<r<<endl;
    while(tim>=0){
        op++;
        //cout<<1<<endl;
        //cout<<l<<" "<<r<<" "<<tim<<endl;
        if(!ff){
                //cout<<1<<endl;
            ll k;
            if(b>=30) k=n+1;
            else k=f[idx][b];
            ll ne=x[k]-x[idx];
            //cout<<idx<<" "<<k<<" "<<n<<endl;
            if(ne<=tim){//cout<<1<<endl;
                if(k>n) return b+pre[k][1];
                b+=pre[max(k-1,0ll)][0]-pre[idx-1][0];
                tim-=ne;
                ff=1;
                if(idx!=k) op=0;
                idx=k;
            }else{
                ll le=idx,hi=k,ans=le;
                while(le<=hi){
                    ll mid=(le+hi)/2;
                    if(x[mid]-x[idx]<=tim){
                        ans=mid;
                        le=mid+1;
                    }else hi=mid-1;
                }
                return b+pre[ans][0]-pre[idx-1][0];
            }
        }else{
            ll k;
            if(b>=30) k=0;
            else k=g[idx][b];
            ll ne=x[idx]-x[k];
            if(ne<=tim){
                if(k<1) return b+pre[k][0];
                b+=pre[idx][1]-pre[max(k-1,0ll)][1];
                tim-=ne;
                ff=0;
                if(idx!=k) op=0;
                idx=k;
            }else{
                ll le=k,hi=idx,ans=le;
                while(le<=hi){
                    ll mid=(le+hi)/2;
                    if(x[mid]-x[idx]<=tim){
                        ans=mid;
                        le=mid+1;
                    }else hi=mid-1;
                }
                return b+pre[ans][1]-pre[max(k-1,0ll)][1];
            }
        }
        if(op>3) break;
    }
    return b;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=n;i++){
            pre[i][0]=pre[i-1][0]+a[i];
        }
        for(int i=n;i>=1;i--){
            pre[i][1]=pre[i+1][1]+a[i];
        }
        if(c<=9){
            while(q--){
                ll b,y,r;
                cin>>b>>y>>r;//cout<<1<<endl;
                cout<<solve(b,y,r)<<" ";
            }
            continue;
        }
        //cout<<1<<endl;
        if(c<=12){
            for(int i=1;i<=n;i++){
                for(int j=1;j<=29;j++){
                    ll b=j,k=i;
                    while(b<=29&&k<=n){
                        if(b<a[k]) break;
                        else{
                            b+=a[k];
                            k++;
                        }
                    }
                    f[i][j]=k;
                }
            }
            //cout<<1<<endl;
            for(int i=1;i<=n;i++){
                for(int j=1;j<=29;j++){
                    ll b=j,k=i;
                    while(b<=29&&k>=1){
                        if(b<a[k]) break;
                        else{
                            b+=a[k];
                            k--;
                        }
                    }
                    g[i][j]=k;
                }
            }//cout<<1<<endl;
            while(q--){
                ll b,y,r;
                cin>>b>>y>>r;//cout<<1<<endl;
                cout<<solve2(b,y,r)<<" ";
            }
        }
        cout<<"\n";
    }
    return 0;
}
