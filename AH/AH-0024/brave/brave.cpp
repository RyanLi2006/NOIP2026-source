#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,a[500005],x[500005],s[500005],s2[500005];
int tr1[2000005],tr2[2000005];
vector<int> b;
void build(int x,int l,int r){
    if(l==r){
        tr1[x]=a[l]-s[l-1],tr2[x]=a[l]+s[l];
        return ;
    }
    int mid=(l+r)/2;
    build(x*2,l,mid);
    build(x*2+1,mid+1,r);
    tr1[x]=max(tr1[x*2],tr1[x*2+1]);
    tr2[x]=max(tr2[x*2],tr2[x*2+1]);
}
int query1(int x,int l,int r,int ql,int qr,int v){
    if(ql>qr) return -1;
    if(ql<=l&&r<=qr){
        if(tr1[x]<=v) return -1;
        if(l==r){
            return l;
        }
        int mid=(l+r)/2;
        if(tr1[x*2]>v) return query1(x*2,l,mid,ql,qr,v);
        return query1(x*2+1,mid+1,r,ql,qr,v);;
    }
    int mid=(l+r)/2;
    if(ql<=mid){
        int t=query1(x*2,l,mid,ql,qr,v);
        if(t!=-1) return t;
    }
    if(mid<qr) return query1(x*2+1,mid+1,r,ql,qr,v);
}
int query2(int x,int l,int r,int ql,int qr,int v){
    if(ql>qr) return -1;
    if(ql<=l&&r<=qr){
        if(tr2[x]<=v) return -1;
        if(l==r){
            return l;
        }
        int mid=(l+r)/2;
        if(tr2[x*2+1]>v) return query2(x*2+1,mid+1,r,ql,qr,v);
        return query2(x*2,l,mid,ql,qr,v);;
    }
    int mid=(l+r)/2;
    if(qr>mid){
        int t=query2(x*2+1,mid+1,r,ql,qr,v);
        if(t!=-1) return t;
    }
    if(ql<=mid) return query2(x*2,l,mid,ql,qr,v);
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>T;
    for(int i=1;i<=T;i++){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            s[i]=s[i-1]+a[i];
        }
        b.clear();
        for(int i=1;i<=n;i++){
            cin>>x[i];
            b.push_back(x[i]);
        }
        build(1,1,n);
        while(q--){
            int v,y,r;
            cin>>v>>y>>r;
            int now=lower_bound(b.begin(),b.end(),y)-b.begin()+1;
            int c=0,L=now,R=now-1,ff=0;
            now=y;
            while(r){
                int t=query1(1,1,n,R+1,n,v-s[R]);
                if(t==-1){
                    if(x[n]-now>r){
                        int tmp=upper_bound(b.begin(),b.end(),now+r)-b.begin()+1;
                        if(tmp-1>=R) v+=s[tmp-1]-s[R];
                        break;
                    }
                    v+=s[n]-s[R];
                    break;
                }
                if(x[t]-now>r){
                    int tmp=upper_bound(b.begin(),b.end(),now+r)-b.begin()+1;
                    if(tmp-1>=R) v+=s[tmp-1]-s[R];
                    break;
                }
                if(t-1>=R) v+=s[t-1]-s[R];
                if(R==t-1&&ff) break;
                r-=x[t]-now;
                now=x[t],R=t-1;
                if(r<=0) break;
                t=query2(1,1,n,1,L-1,v+s[L-1]);
                if(t==-1){
                    if(now-x[1]>r){
                        int tmp=lower_bound(b.begin(),b.end(),now-r)-b.begin()+1;
                        if(L-1>=tmp-1) v+=s[L-1]-s[tmp-1];
                        break;
                    }
                    v+=s[L-1];
                    break;
                }
                if(now-x[t]>r){
                    int tmp=lower_bound(b.begin(),b.end(),now-r)-b.begin()+1;
                    if(L-1>=tmp-1) v+=s[L-1]-s[tmp-1];
                    break;
                }
                if(L-1>=t) v+=s[L-1]-s[t];
                if(L==t+1&&ff) break;
                r-=now-x[t];
                now=x[t],L=t+1;
                if(r<=0) break;
                ff=1;
            }
            cout<<v;
            if(q) cout<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
