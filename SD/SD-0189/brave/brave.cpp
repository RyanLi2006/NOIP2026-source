#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+10;
struct Node{
    ll sum;
    int t[2];
}tree[N<<2];
int n,q,a[N],x[N];
//vector<int> x;
void build(int i,int l,int r){
    if(l==r){
        tree[i].sum=tree[i].t[0]=tree[i].t[1]=a[l];
        return ;
    }
    int mid=(l+r)>>1;
    build(i*2,l,mid);
    build(i*2+1,mid+1,r);
    tree[i].sum=tree[i*2].sum+tree[i*2+1].sum;
    tree[i].t[0]=max((ll)tree[i*2].t[0],tree[i*2+1].t[0]-tree[i*2].sum);
    tree[i].t[1]=max((ll)tree[i*2+1].t[1],tree[i*2].t[1]-tree[i*2+1].sum);
}
int query(int i,int l,int r,int ql,int qr,int d,ll &b){
    if(ql<=l && r<=qr && b>=tree[i].t[d]){
        b+=tree[i].sum;
        return 0;
    }
    if(l==r) return l;
    int mid=(l+r)>>1,res;
    if(!d){
        if(ql<=mid){
            res=query(i*2,l,mid,ql,qr,d,b);
            if(res) return res;
        }
        if(qr>mid) return query(i*2+1,mid+1,r,ql,qr,d,b);
    }
	else{
        if(qr>mid){
            res=query(i*2+1,mid+1,r,ql,qr,d,b);
            if(res) return res;
        }
        if(ql<=mid) return query(i*2,l,mid,ql,qr,d,b);
    }
    return 0;
}
ll solve(ll b,ll pos,ll rem){
//    int L=upper_bound(x.begin()+1,x.end(),pos)-x.begin()-1;
	int L=upper_bound(x+1,x+1+n,pos)-x-1;
    int R=L+1,d=0;
    while(rem>0){
        if(!d){
            if(R>n) break;
//            int lim=upper_bound(x.begin()+1,x.end(),pos+rem)-x.begin()-1;
			int lim=upper_bound(x+1,x+1+n,pos+rem)-x-1;
            if(R>lim) break;
            int k=query(1,1,n,R,lim,0,b);
            if(!k) break;
            rem-=x[k]-pos;
            pos=x[k];
            R=k;
            if(!L || a[L]>b) break;
        }
		else{
            if(!L) break;
//            int lim=lower_bound(x.begin()+1,x.end(),pos-rem)-x.begin();
			int lim=lower_bound(x+1,x+1+n,pos-rem)-x;
            if(L<lim) break;
            int k=query(1,1,n,lim,L,1,b);
            if(!k) break;
            rem-=pos-x[k];
            pos=x[k];
            L=k;
            if(R>n || a[R]>b) break;
        }
        d^=1;
    }
    return b;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int cid,T;
    cin>>cid>>T;
    while(T--){
        cin>>n>>q;
//        x.resize(n+1);
        for(int i=1;i<=n;++i) cin>>a[i];
        for(int i=1;i<=n;++i) cin>>x[i];
        build(1,1,n);
        for(int i=1;i<=q;++i){
            ll b,y,r;
            cin>>b>>y>>r;
            cout<<solve(b,y,r)<<(i==q?"\n":" ");
        } 
    }
    return 0;
}
//lxlÎÒÏ²»¶Äã 
