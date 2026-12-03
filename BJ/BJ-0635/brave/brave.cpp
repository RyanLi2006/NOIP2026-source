#include<bits/stdc++.h>
using namespace std;
long long _,t,n,q,a[500010],b[500010],x,y,z,sum[500010];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>_>>t;
    while(t--){
        //cout<<"***"<<endl;
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>b[i];
        a[0]=1e18,a[n+1]=1e18,b[0]=-1e18,b[n+1]=1e18;
        //cout<<"***"<<endl;
        if(_<=9){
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
            a[0]=0;
            for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
            for(int i=n;i>=2;i--)a[i]=a[i]-sum[i-1];
            for(int i=2;i<=n;i++)a[i]=max(a[i],a[i-1]);
            while(q--){
                cin>>x>>y>>z;
                long long l=1,r=n,ans=0;
                while(l<=r){
                    int mid=(l+r)/2;
                    if(a[mid]<=x&&b[mid]-y<=z)ans=sum[mid],l=mid+1;
                    else r=mid-1;
                }
                if(q!=0)cout<<ans+x<<" ";
                else cout<<ans+x;
            }
        }
        cout<<'\n';
    }
    return 0;
}
