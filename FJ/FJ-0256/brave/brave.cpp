#include<bits/stdc++.h>
#define int long long
#define ls now*2
#define rs now*2+1
#define N 500005
using namespace std;
int sum[N],c,T,n,a[N],b,l,r,x[N],q,y,lim;
struct node{
    int v[N<<2],p[N<<2],s[N<<2],t[N<<2];
    void buildr(int now,int l,int r){
        s[now]=l;t[now]=r;
        if(l==r){v[now]=a[l]-sum[l-1];return;}
        int mid=(s[now]+t[now])>>1;
        buildr(ls,l,mid);buildr(rs,mid+1,r);
        v[now]=max(v[ls],v[rs]);
    }
    void buildl(int now,int l,int r){
        s[now]=l;t[now]=r;
        if(l==r){v[now]=a[l]-sum[n]+sum[l];return;}
        int mid=(s[now]+t[now])>>1;
        buildl(ls,l,mid);buildl(rs,mid+1,r);
        v[now]=max(v[ls],v[rs]);
    }
    void push_down(int now){
        if(!p[now])return;
        v[ls]+=p[now];
        p[ls]+=p[now];
        v[rs]+=p[now];
        p[rs]+=p[now];
        p[now]=0;
    }
    void mdf(int now,int l,int r,int k){
        if(r<l)return;
        if(s[now]>=l&&t[now]<=r){
            v[now]+=k;p[now]+=k;
            return;
        }
        int mid=(s[now]+t[now])>>1;
        push_down(now);
        if(r>mid)mdf(rs,l,r,k);
        if(l<=mid)mdf(ls,l,r,k);
        v[now]=max(v[ls],v[rs]);
    }
    int qry(int now,int l,int r){
        if(s[now]>=l&&t[now]<=r)return v[now];
        int mid=(s[now]+t[now])>>1,ans=114514191981000000;
        push_down(now);
        if(r>mid)ans=min(ans,qry(rs,l,r));
        if(l<=mid)ans=min(ans,qry(ls,l,r));
        return ans;
    }
    int qryr(int now,int l,int r){
        if(r<l)return n+1;
        if(s[now]==t[now]){
            if(v[now]>b)return s[now];
            else return n+1;
        }
        if(s[now]>=l&&t[now]<=r){
            if(v[ls]>b)return qryr(ls,l,r);
            else if(v[rs]>b)return qryr(rs,l,r);
            else return n+1;
        }
        push_down(now);
        int mid=(s[now]+t[now])>>1,ans=n+1;
        if(r>mid)ans=min(ans,qryr(rs,l,r));
        if(l<=mid)ans=min(ans,qryr(ls,l,r));
        return ans;
    }
    int qryl(int now,int l,int r){
        if(r<l)return 0;
        if(s[now]==t[now]){
            if(v[now]>b)return s[now];
            else return 0;
        }
        if(s[now]>=l&&t[now]<=r){
            int ans=0;
            if(v[rs]>b)ans=min(ans,qryl(rs,l,r));
            if(v[ls]>b)ans=min(ans,qryl(ls,l,r));
            return ans;
        }
        push_down(now);
        int mid=(s[now]+t[now])>>1,ans=0;
        if(r>mid)ans=max(ans,qryl(rs,l,r));
        if(l<=mid)ans=max(ans,qryl(ls,l,r));
        return ans;
    }
}trl,trr;
//trl表示向左到这个位置所需最小b，trr表示向右到这个位置所需最少b
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    // trl.build(1,1,5);trr.build(1,1,5);
    // trr.mdf(1,1,5,1);
    // trr.mdf(1,2,2,2);
    // for(int i=1;i<=5;i++)cout<<trr.qry(1,i,i)<<' ';
    // b=3;
    // cout<<'\n'<<trr.qryr(1,1,5);
    cin>>c>>T;
    while(T--){
        memset(sum,0,sizeof sum);
        memset(x,0,sizeof x);
        memset(a,0,sizeof a);
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++)cin>>x[i];
        x[n+1]=114514191981000000;
        x[0]=-114514191981000000;
        trl.buildl(1,1,n);trr.buildr(1,1,n);
        // for(int i=1;i<=n;i++)cout<<trl.qry(1,i,i)<<' ';cout<<'\n';
        while(q--){
            cin>>b>>y>>lim;
            int pos=lower_bound(x+1,x+1+n,y)-x;
            trr.mdf(1,1,n,sum[pos-1]);
            trl.mdf(1,1,n,sum[n]-sum[pos-1]);
            // for(int i=1;i<=pos-1;i++)cout<<trl.qry(1,i,i)<<' ';cout<<'\n';
            // cout<<sum[n]-sum[pos-1]<<'\n';
            // cout<<pos<<"\n\n\n";
            // for(int i=1;i<=n;i++)cout<<trr.qry(1,i,i)<<' ';cout<<"\n";
            l=pos-1,r=pos;
            int tim=0,to=1;
            while(1){
                if(to>0){
                        // cout<<tim<<' '<<lim<<' ';
                    // for(int i=r;i<=n;i++)cout<<trr.qry(1,i,i)<<' ';cout<<"!\n";
                    int p=trr.qryr(1,r,n);
                    // cout<<p<<"?\n";
                    if(x[p]-1-y+tim>=lim){
                        if(x[r]-1-y+tim>=lim){
                            cout<<b<<" ";
                            break;
                        }
                        int ll=r,rr=p-1,ans=r;
                        while(ll<=rr){
                            int mid=(ll+rr)>>1;
                            if(x[mid]-y+tim<=lim)ans=mid,ll=mid+1;
                            else rr=mid-1;
                        }
                        // cout<<r<<' '<<p-1<<' '<<n<<' '<<ans<<"!\n";
                        b+=sum[ans]-sum[r-1];
                        // cout<<sum[ans]-sum[r-1]<<' ';
                        cout<<b<<" ";
                        break;
                    }
                    if(p==n+1){
                        b+=sum[n]-sum[r-1];
                        cout<<b<<" ";
                        break;
                    }
                    b+=sum[p-1]-sum[r-1];tim+=x[p]-1-y;
                    trr.mdf(1,1,n,sum[p-1]-sum[r-1]);
                    r=p;y=x[p]-1,to=-1;
                }
                if(to<0){
                    // cout<<trl.qry(1,1,1)<<' '<<b<<' ';
                    int p=trl.qryl(1,1,l);
                    // cout<<p<<"!\n";
                    if(p==l){
                        cout<<b<<" ";
                        break;
                    }
                    if(y-x[p]-1+tim>=lim){
                        if(y-x[r]-1+tim>=lim){
                            cout<<b<<" ";
                            break;
                        }
                        int ll=p+1,rr=l,ans=l;
                        while(ll<=rr){
                            int mid=(ll+rr)>>1;
                            if(y-x[mid]+tim<=lim)ans=mid,rr=mid-1;
                            else ll=mid+1;
                        }
                        b+=sum[l]-sum[ans-1];
                        cout<<b<<" ";
                        break;
                    }
                    if(p==0){
                        b+=sum[l];
                        cout<<b<<" ";
                        break;
                    }
                    b+=sum[l]-sum[p];tim+=y-x[p]-1;
                    trl.mdf(1,1,n,sum[l]-sum[p]);
                    l=p;y=x[p]+1,to=1;
                }
            }
            trl.mdf(1,1,n,-(sum[n]-sum[l]));
            trr.mdf(1,1,n,-(sum[r-1]));
        }
        cout<<'\n';
    }
    return 0;
}