#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int C,T,x[N],a[N],n,q,ans[N],sum[N];
struct node{
    int b,y,r,id;
};
vector<node> v;
bool cmp(node xa,node yb){
    return xa.b<yb.b;
}
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        memset(sum,0,sizeof(sum));
        for(int i=1;i<=n;i++){
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++) cin>>x[i];
        v.clear();
        for(int i=1;i<=q;i++){
            int b,y,r;cin>>b>>y>>r;
            v.push_back({b,y,r,i});
        }
        if(C<=9){
            for(int i=0;i<q;i++){
                int b=v[i].b,y=v[i].y,t=v[i].r;
                int r=lower_bound(x+1,x+n+1,y)-x;
                int l=r-1;
                bool f=1;
                //cout<<T<<' '<<i<<' '<<a[r]<<' '<<b<<'\n';
                while((r<=n||f==0)&&(l>=1||f==1)){
                    //cout<<l<<' '<<r<<'\n';
                    if(f){
                        if(x[r]-y>t||(a[l]>b&&a[r]>b)) break;
                        else {t-=x[r]-y;y=x[r];}
                        if(a[r]<=b) b+=a[r++];
                        else f=0;
                    }
                    else{
                        if(y-x[l]>t||(a[l]>b&&a[r]>b)) break;
                        else {t-=y-x[l];y=x[l];}
                        if(a[l]<=b) b+=a[l--];
                        else f=1;
                    }
                }
                cout<<b<<' ';
            }
        }
        else if(10<=C&&C<=12){
            for(int i=0;i<q;i++){
                int b=v[i].b,y=v[i].y,t=v[i].r;
                int r=lower_bound(x+1,x+n+1,y)-x;
                int l=r-1;
                bool f=1;
                while((r<=n||f==0)&&(l>=1||f==1)&&b<30){
                    if(f){
                        if(x[r]-y>t||(a[l]>b&&a[r]>b)) break;
                        else {t-=x[r]-y;y=x[r];}
                        if(a[r]<=b) b+=a[r++];
                        else f=0;
                    }
                    else{
                        if(y-x[l]>t||(a[l]>b&&a[r]>b)) break;
                        else {t-=y-x[l];y=x[l];}
                        if(a[l]<=b) b+=a[l--];
                        else f=1;
                    }
                }
                if(b<30) cout<<b<<' ';
                else{
                    if(f){
                        int pos=r-1;
                        for(int j=16;j>=0;j--){
                            if(pos+(1<<j)>n) continue;
                            if(x[pos+(1<<j)]-x[pos]<=t){
                                b+=sum[pos+(1<<j)]-sum[pos];
                                t-=(x[pos+(1<<j)]-x[pos]);
                                pos+=(1<<j);
                            }
                        }
                    }
                    else{
                        int pos=l+1;
                        for(int j=16;j>=0;j--){
                            if(pos-(1<<j)<1) continue;
                            if(x[pos]-x[pos-(1<<j)]<=t){
                                b+=sum[pos-1]-sum[pos-(1<<j)-1];
                                t-=(x[pos]-x[pos-(1<<j)]);
                                pos-=(1<<j);
                            }
                        }
                    }
                    cout<<b<<' ';
                }
            }
        }
        else if(15<=C&&C<=17){
            sort(v.begin(),v.end(),cmp);
            int r=1;
            for(int i=0;i<q;i++){
                int b=v[i].b,y=v[i].y,t=v[i].r,id=v[i].id;
                t-=x[1]-y;
                while(r<=n&&b+sum[r-1]>=a[r]) r++;
                if(t<0||r==1){
                    ans[id]=b;
                    continue;
                }
                if(x[r-1]-x[1]<=t){
                    ans[id]=b+sum[r-1];
                }
                else{
                    int pos=1;;
                    for(int j=16;j>=0;j--){
                        if(pos+(1<<j)>=r) continue;
                        if(x[pos+(1<<j)]-x[pos]<=t){
                            //b+=sum[pos+(1<<j)]-sum[pos];
                            t-=(x[pos+(1<<j)]-x[pos]);
                            pos+=(1<<j);
                        }
                    }
                    ans[id]=b+sum[pos];
                }
             }
             for(int i=1;i<=q;i++){
                cout<<ans[i]<<' ';
             }
        }
        cout<<'\n';
    }
    return 0;
}
