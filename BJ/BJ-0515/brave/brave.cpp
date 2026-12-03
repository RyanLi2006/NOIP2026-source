#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=5e5+10;
int c,t,n,q,a[maxn],x[maxn],lg[maxn];
ll st1[20][maxn],st2[20][maxn];
ll sum1[maxn],sum2[maxn];
int lid,rid;
ll lquery(int l,int r){
    int j=lg[r-l+1];
    return max(st1[j][l],st1[j][r-(1<<j)+1]);
}
ll rquery(int l,int r){
    int j=lg[r-l+1];
    //cout<<r-l+1<<"log:"<<j<<' ';
    //cout<<j<<" "<<l<<"HHH"<<r-(1<<j)+1<<'\n';
    return max(st2[j][l],st2[j][r-(1<<j)+1]);
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        //cout<<"LHL\n";
        cin>>n>>q;
        lg[1]=0;
        for(int i=2;i<=n;i++) lg[i]=lg[i/2]+1;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int j=0;j<=20;j++){
            for(int i=1;i<=n;i++){
                st1[j][i]=-1e18;
                st2[j][i]=-1e18;
            }
        }
        for(int i=1;i<=n;i++) sum1[i]=sum1[i-1]+a[i];
        sum2[n+1]=0;
        for(int i=n;i>=1;i--) sum2[i]=sum2[i+1]+a[i];
        for(int i=1;i<=n;i++){
            st1[0][i]=a[i]-sum1[i-1];
        }
        for(int i=1;i<=n;i++) st2[0][i]=a[i]-sum2[i+1];
        for(int j=1;j<20;j++){
            for(int i=1;i<=n;i++){
                if(i+(1<<j)-1>n) continue;
                st1[j][i]=max(st1[j-1][i],st1[j-1][i+(1<<(j-1))]);
                st2[j][i]=max(st2[j-1][i],st2[j-1][i+(1<<(j-1))]);
                //cout<<j<<" "<<i<<" "<<st2[j][i]<<"lhl\n";
            }
        }
        for(int i=1;i<=n;i++) cin>>x[i];
        x[n+1]=1e18;
        x[0]=-1e18;
        while(q--){
            ll b,y,r;
            cin>>b>>y>>r;
            //cout<<"LHL"<<b<<" "<<y<<" "<<r<<'\n';
            ll ans=b;
            rid=lower_bound(x,x+n+2,y)-x;
            lid=rid-1;
            int op=1;
            //x[id-1]<y<x[id]
            bool fl=0,fr=0;
            while(1){
                //cout<<ans<<" "<<y<<" "<<r<<" "<<lid<<" "<<rid<<"LHL\n";
                if(op==1){
                    if(rid==n+1) break;
                    int L=rid,R=n,p=0;
                    r-=x[rid]-y;
                    y=x[rid];
                    if(r<0) break;

                    while(L<=R){
                        int mid=L+R>>1;
                        bool flag=1;
                        if(x[mid]-x[rid]>r) flag=0;
                        else if(ans-sum1[rid-1]<lquery(rid,mid)) flag=0;
                        //cout<<mid<<" "<<ans-ls[rid-1]<<"lhl"<<lquery(rid,mid)<<'\n';
                        /*
                        check
                        */
                        if(flag){
                            p=mid;
                            L=mid+1;
                        }else{
                            R=mid-1;
                        }
                    }
                    //cout<<p<<" "<<fl<<" "<<fr<<"lhl\n";
                    op=-1;
                    if(p==0){
                        fl=1;
                        if(fl&&fr) break;
                        continue;
                    }else{
                        fl=0;
                    }
                    ans+=sum1[p]-sum1[rid-1];
                    r-=x[p]-x[rid];
                    rid=p+1;
                    if(p==n) break;
                }else{
                    if(lid==0) break;
                    int L=1,R=lid,p=0;
                    r-=y-x[lid];
                    y=x[lid];
                    if(r<0) break;
                    //cout<<ans<<" "<<y<<" "<<r<<" "<<lid<<" "<<rid<<"LHL\n";
                    while(L<=R){
                        int mid=L+R>>1;
                        bool flag=1;
                        //cout<<mid<<" "<<ans-sum2[lid+1]<<"LLL"<<rquery(mid,lid)<<'\n';
                        if(x[lid]-x[mid]>r) flag=0;
                        else if(ans-sum2[lid+1]<rquery(mid,lid)) flag=0;
                        /*
                        check
                        */
                        if(flag){
                            p=mid;
                            R=mid-1;
                        }else{
                            L=mid+1;
                        }
                    }
                    //cout<<p<<" "<<fl<<" "<<fr<<"lhl\n";
                    op=1;
                    if(p==0){
                        fr=1;
                        if(fl&&fr) break;
                        continue;
                    }else{
                        fr=0;
                    }
                    ans+=sum1[lid]-sum1[p-1];
                    r-=x[lid]-x[p];
                    lid=p-1;
                    if(p==1) break;
                }
                if(fl&&fr) break;
            }
            cout<<ans<<" ";
        }
        cout<<'\n';
    }
    return 0;
}
