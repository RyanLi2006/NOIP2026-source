#include<bits/stdc++.h>
#define int long long

using namespace std;
int c,T;
int n,q;
int a[500005],x[500005];
int sum[500005];
int ned[500005];
int lma[500005];
int rma[500005];
struct tes{
    int b,y,R,num;
};
tes s[500005];
int ans[500005];

bool cmp(tes l,tes r){
    return l.b<r.b;
}
bool cmp2(tes l,tes r){
    return l.num<r.num;
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    x[0]=-1e9;
    if(c>=15&&c<=17){
        for(int i=1;i<=q;i++)ans[i]=100000000000000000;
        for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
        for(int i=1;i<=n;i++)ned[i]=a[i]-sum[i-1];
        for(int i=1;i<=q;i++)cin>>s[i].b>>s[i].y>>s[i].R;
        for(int i=1;i<=q;i++)s[i].num=i;
        sort(s+1,s+q+1,cmp);
        int r=1;
        for(int i=1;i<=q;i++){
            while(r<=n&&s[i].b>=ned[r])r++;
            if(r>n)ans[s[i].num]=sum[n]+s[i].b;
            else ans[s[i].num]=sum[r-1]+s[i].b;
        }
        sort(s+1,s+q+1,cmp2);
        for(int i=1;i<=q;i++){
            r=s[i].y+s[i].R;
            int u=1,v=n;
            while(u<v){
                int mid=(u+1+v)>>1;
                if(x[mid]>r)v=mid-1;
                else u=mid;
            }
            if(u==1&&x[1]>r)ans[i]=min(ans[i],s[i].b);
            else if(u==1&&x[1]<=r)ans[i]=min(ans[i],s[i].b+a[1]);
            else ans[i]=min(ans[i],s[i].b+sum[u]);
            cout<<ans[i]<<" ";
        }
    }
    else{
        memset(lma,0,sizeof lma);
        memset(rma,0,sizeof rma);
        for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
        for(int i=1;i<=n;i++)lma[i]=max(lma[i-1],a[i]);
        for(int i=n;i>=1;i--)rma[i]=max(rma[i+1],a[i]);
        for(int i=1;i<=q;i++){
            int b,y,r;
            cin>>b>>y>>r;
            int u=0,v=n;
            while(u<v){
                int mid=(u+1+v)>>1;
                if(x[mid]>y)v=mid-1;
                else u=mid;
            }
            if(u==0){
                int now=y;
                int tot=b;
                bool flag=1;
                for(int i=1;i<=n;i++){
                    if(tot>=a[i]&&x[i]-now<=r){
                        r-=(x[i]-now);
                        now=x[i];
                        tot+=a[i];
                        if(tot>=rma[i]){
                            int des=now+r;
                            u=1,v=n;
                            while(u<v){
                                int mid=(u+1+v)>>1;
                                if(x[mid]>des)v=mid-1;
                                else u=mid;
                            }
                            cout<<sum[u]+b<<" ";
                            flag=0;
                            break;
                        }
                    }
                    else{
                        //cout<<"here"<<" "<<i<<'\n';
                        cout<<tot<<" ";
                        flag=0;
                        break;
                    }

                }
                if(flag)cout<<ans<<" ";
                continue;
            }


            if(u==n){
                cout<<b<<" ";
                continue;
            }


            int f=u,l=u+1,turn=1;
            //cout<<"   "<<u<<"   ";
            int now=u;
            r+=(y-x[f]);
            int tot=b;
            while(r>=0){
               // if(T==2)    cout<<turn<<" ";
                if(tot<a[l]&&tot<a[f]){
                    cout<<tot<<" ";
                    break;
                }
                if(turn==1){
                    if(x[l]-x[now]>r){
                        cout<<tot<<" ";
                        break;
                    }
                    r-=(x[l]-x[now]);
                    now=l;
                    if(tot>=a[l]){
                        tot+=a[l];
                        l++;
                        if(l>n){
                            cout<<tot<<" ";
                            break;
                        }
                        if(tot>=rma[l]){
                            int des=r+x[l-1];
                            u=1,v=n;
                            while(u<v){
                                int mid=(u+1+v)>>1;
                                if(x[mid]>des)v=mid-1;
                                else u=mid;
                            }
                            cout<<sum[u]-sum[f]+b<<" ";
                            break;
                        }
                    }
                    else{
                        turn=0;
                    }
                }
                else{
                    //cout<<tot<<" "<<now<<" "<<f<<" "<<l<<'\n';
                    if(x[now]-x[f]>r){
                        cout<<tot<<" ";
                        break;
                    }
                    r-=(x[now]-x[f]);
                    now=f;
                    if(tot>=a[f]){
                        tot+=a[f];
                        f--;
                        if(f<1){
                            cout<<tot<<" ";
                            break;
                        }
                        if(tot>=lma[f]){
                           // cout<<lma[f];
                            int des=x[f+1]-r;
                            u=1,v=n;
                            while(u<v){
                                int mid=(u+v)>>1;
                                if(x[mid]>=des)v=mid;
                                else u=mid+1;
                            }
                            //cout<<"erfen"<<u<<" ";
                            cout<<sum[l-1]-sum[u-1]+b<<" ";
                            break;
                        }
                    }
                    else{
                        turn=1;
                    }
                }
            }
        }
    }
    cout<<'\n';
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--)solve();
    return 0;
}
/*
0 1
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2
*/
