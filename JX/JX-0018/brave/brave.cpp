#include<bits/stdc++.h>
using namespace std;
const int N=6e5+5;
long long a[N],x[N],q1[N],q2[N],f1[N][22],f2[N][22];
long long ask(int l,int r,int op){
    if(op==1){
        int k=log2(r-l+1);
        if((1<<k)>(r-l+1))k--;
        return max(f1[l][k],f1[r-(1<<k)+1][k]);
    }
    int k=log2(r-l+1);
    if((1<<k)>(r-l+1))k--;
    return max(f2[l][k],f2[r-(1<<k)+1][k]);
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i],q1[i]=q1[i-1]+a[i];
        q2[n+1]=0;
        for(int i=n;i>=1;i--)
            q2[i]=q2[i+1]+a[i];
        int lg=log2(n)+1;
        for(int i=0;i<=lg;i++)
            for(int j=1;j<=n;j++)
                f1[j][i]=f2[j][i]=-1e18;
        for(int i=1;i<=n;i++){
            f1[i][0]=a[i]-q1[i-1];
            f2[i][0]=a[i]-q2[i+1];
        }
        for(int j=1;j<=lg;j++)
            for(int i=1;i+(1<<(j-1))<=n;i++)
                f1[i][j]=max(f1[i][j-1],f1[i+(1<<(j-1))][j-1]),
                f2[i][j]=max(f2[i][j-1],f2[i+(1<<(j-1))][j-1]);
        for(int i=1;i<=n;i++)
            cin>>x[i];
        x[n+1]=x[n];
        x[0]=x[1];
        a[n+1]=a[0]=1e18;
        while(q--){
            long long b,y,r;
            cin>>b>>y>>r;
            int L=1,R=n,ans=n+1;
            while(L<=R){
                int mid=(L+R)/2;
                if(x[mid]>y)
                    ans=mid,R=mid-1;
                else
                    L=mid+1;
            }
            long long da,nl=ans-1,nr=ans,nf=1,nx=y;
            while(1){
                if(a[nl]>b&&a[nr]>b){
                    da=b;
                    break;
                }
                if(nf==1){
                    L=nr,R=n,ans=nr-1;
                    while(L<=R){
                        int mid=(L+R)/2;
                        if(ask(nr,mid,1)+q1[nr-1]>b)
                            R=mid-1;
                        else
                            ans=mid,L=mid+1;
                    }
                    if(x[ans+1]-nx>=r){
                        L=nr,R=ans;
                        int tmp=nr-1;
                        while(L<=R){
                            int mid=(L+R)/2;
                            if(x[mid]-nx<=r)
                                tmp=mid,L=mid+1;
                            else
                                R=mid-1;
                        }
                        b+=q1[tmp]-q1[nr-1];
                        da=b;
                        break;
                    }
                    b+=q1[ans]-q1[nr-1];
                    r-=x[ans+1]-nx;
                    nx=x[ans+1];
                    nr=ans+1;
                    nf=-1;
                    if(ans==n){
                        da=b;
                        break;
                    }
                }
                else{
                    L=1,R=nl,ans=nl+1;
                    while(L<=R){
                        int mid=(L+R)/2;
                        if(ask(mid,nl,2)+q2[nl+1]>b)
                            L=mid+1;
                        else
                            ans=mid,R=mid-1;
                    }
                    if(nx-x[ans-1]>=r){
                        L=ans,R=nl;
                        int tmp=nl+1;
                        while(L<=R){
                            int mid=(L+R)/2;
                            if(nx-x[mid]<=r)
                                tmp=mid,R=mid-1;
                            else
                                L=mid+1;
                        }
                        b+=q1[nl]-q1[tmp-1];
                        da=b;
                        break;
                    }
                    b+=q1[nl]-q1[ans-1];
                    r-=nx-x[ans-1];
                    nx=x[ans-1];
                    nl=ans-1;
                    nf=1;
                    if(ans==1){
                        da=b;
                        break;
                    }
                }
            }
            cout<<da<<" ";
        }
        cout<<"\n";
    }
}
