#include<bits/stdc++.h>
using namespace std;
long long _,t,n,q,a[500010],b[500010],x,y,z,sum1[500010],sum2[500010],a1[500010],a2[500010],tree1[2000010],tree2[2000010];
void build(int p,int l,int r){
    if(l==r){
        tree1[p]=a1[l];
        tree2[p]=a2[l];
        return;
    }
    int mid=(l+r)/2;
    tree1[2*p]=tree1[2*p+1]=tree2[2*p]=tree2[2*p+1]=-1e18;
    build(2*p,l,mid);
    build(2*p+1,mid+1,r);
    tree1[p]=max(tree1[2*p],tree1[2*p+1]);
    tree2[p]=max(tree2[2*p],tree2[2*p+1]);
}
int qry(int xx,int p,int l,int r,int ql,int qr){
    if(l==ql&&r==qr){
        if(xx==1)return tree1[p];
        else return tree2[p];
    }
    int mid=(l+r)/2;
    if(qr<=mid)return qry(xx,2*p,l,mid,ql,qr);
    else if(ql>mid)return qry(xx,2*p+1,mid+1,r,ql,qr);
    else return max(qry(xx,2*p,l,mid,ql,mid),qry(xx,2*p+1,mid+1,r,mid+1,qr));
}
int R(int y){
    long long l=lower_bound(b+1,b+1+n,y)-b,r=n,ans=l-1,ll=l;
    while(l<=r){
        int mid=(l+r)/2;
        if(qry(1,1,1,n,ll,mid)+sum1[ll-1]<=x&&b[mid]-y<=z)ans=mid,l=mid+1;
        else r=mid-1;
    }
    x+=sum1[ans]-sum1[ll-1],z=max(0ll,z-(b[ans+1]-y));
    return ans+1;
}
int L(int y){
    long long l=1,r=upper_bound(b+1,b+1+n,y)-b-1,ans=r+1,rr=r;
    while(l<=r){
        int mid=(l+r)/2;
        if(qry(2,1,1,n,mid,rr)+sum2[rr+1]<=x&&y-b[mid]<=z)ans=mid,r=mid-1;
        else l=mid+1;
    }
    x+=sum1[rr]-sum1[ans-1],z=max(0ll,z-(y-b[ans-1]));
    return ans-1;
}

int main(){
    freopen("brave4.in","r",stdin);
    freopen("ans.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>_>>t;
    while(t--){
        //cout<<"***"<<endl;
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>b[i];
        b[0]=-1e18,b[n+1]=1e18;
        //cout<<"***"<<endl;
        if(0){
            a[0]=1e18,a[n+1]=1e18;
            while(q--){
                //cout<<"***"<<endl;
                cin>>x>>y>>z;
                int l=lower_bound(b+1,b+1+n,y)-b-1,r=l+1,f=0;


                while(1){
                    //cout<<x<<"*"<<l<<"*"<<r<<"*"<<y<<"*"<<z<<endl;
                    //cout.flush();
                    if(x<a[l]&&x<a[r]||r>n)break;
                    if(f==0){
                        if(b[r]-y>z)break;
                        z-=b[r]-y;
                        y=b[r];
                        if(x>=a[r])x+=a[r++];
                        else f=1;
                    }
                    else{
                        if(y-b[l]>z)break;
                        z-=y-b[l];
                        y=b[l];
                        if(x>=a[l])x+=a[l--];
                        else f=0;
                    }
                }
                cout<<x;
                if(q!=0)cout<<" ";
            }
        }
        else {
            memset(sum1,0,sizeof(sum1));
        memset(sum2,0,sizeof(sum2));
        memset(a1,0,sizeof(a1));
        memset(a2,0,sizeof(a2));
        memset(tree1,-0x3f,sizeof(tree1));
        memset(tree2,-0x3f,sizeof(tree2));
            a[0]=0;
            for(int i=1;i<=n;i++)sum1[i]=sum1[i-1]+a[i];
            for(int i=n;i>=1;i--)sum2[i]=sum2[i+1]+a[i];
            for(int i=1;i<=n;i++)a1[i]=a[i]-sum1[i-1];
            for(int i=n;i>=1;i--)a2[i]=a[i]-sum2[i+1];
            build(1,1,n);
            while(q--){
                cin>>x>>y>>z;
                //cout<<x<<" "<<y<<" "<<z<<endl;
                long long l=lower_bound(b+1,b+1+n,y)-b-1,r=R(y);
                while(a[l]<=x||a[r]<=x){
                    //cout<<l<<" "<<r<<" "<<z<<" "<<x<<endl;
                    z=max(0ll,z-(b[r]-b[l]+1));
                    if(z==0)break;
                    if(l!=0)l=L(b[l]);
                    z=max(0ll,z-(b[r]-b[l]+1));
                    if(z==0)break;
                    if(r!=n+1)r=R(b[r]);
                }
                if(q!=0)cout<<x<<" ";
                else cout<<x;
                //cout.flush();
            }
        }
        cout<<'\n';
    }
    return 0;
}
