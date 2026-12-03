#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int cid,T,n,m;
int x[N];
ll a[N],s[N];
int s1[N][20],s2[N][20],lg[N];
inline int cmp1(int p,int q){return (a[p]-s[p-1]>a[q]-s[q-1]?p:q);}
inline int cmp2(int p,int q){return (a[p]+s[p]>a[q]+s[q]?p:q);}
inline int query1(int l,int r){
    int k=lg[r-l+1];
    return cmp1(s1[l][k],s1[r-(1<<k)+1][k]);
}
inline int query2(int l,int r){
    int k=lg[r-l+1];
    return cmp2(s2[l][k],s2[r-(1<<k)+1][k]);
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>cid>>T;
    lg[1]=0;
    for(int i=2;i<N;++i)lg[i]=lg[i>>1]+1;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;++i){
            cin>>a[i],s[i]=s[i-1]+a[i];
            s1[i][0]=s2[i][0]=i;
        }
        for(int j=1;j<=lg[n];++j){
            for(int i=1;i+(1<<j)-1<=n;++i){
                s1[i][j]=cmp1(s1[i][j-1],s1[i+(1<<(j-1))][j-1]);
                s2[i][j]=cmp2(s2[i][j-1],s2[i+(1<<(j-1))][j-1]);
            }
        }
        for(int i=1;i<=n;++i)cin>>x[i];
        // fprintf(stderr,"Inputting is Ok.\n");
        for(int i=1;i<=m;++i){
            // fprintf(stderr,"i=%d\n",i);
            ll b,t;int X;
            cin>>b>>X>>t;
            int p=upper_bound(x+1,x+n+1,X)-x,q=p-1;
            if(p>n){
                cout<<b<<" ";
                continue;
            }
            while(1){
                if(x[p]-X>t)break;
                int l=p,r=n;
                while(l!=r){
                    int mid=(l+r)>>1,pos=query1(p,mid);
                    if(b+s[pos-1]-s[p-1]<a[pos]||x[mid]-X>t)r=mid;
                    else l=mid+1;
                }
                if(l==n&&b+s[n-1]-s[p-1]>=a[n]&&x[n]-X<=t){
                    b+=s[n]-s[p-1];
                    break;
                }
                b+=s[l-1]-s[p-1],t-=x[l]-X,p=l,X=x[l];
                if(x[p]-X>t||X-x[q]>t||q<1)break;
                l=1,r=q;
                while(l!=r){
                    int mid=(l+r+1)>>1,pos=query2(mid,q);
                    if(b+s[q]-s[pos]<a[pos]||X-x[mid]>t)l=mid;
                    else r=mid-1;
                }
                if(l==1&&b+s[q]-s[1]>=a[1]&&X-x[1]<=t){
                    b+=s[q];
                    break;
                }
                b+=s[q]-s[l],t-=X-x[l],q=l,X=x[l];
                if(X-x[q]>t||x[p]-X>t||b<a[p])break;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}