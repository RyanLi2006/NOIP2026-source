#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long c,T,n,q,a[N],x[N],b,y,r,s[N],mx[N],sum[N];
int find(long long z){
    int l=1,r=n,ans=0;
    while(l<=r){
        int mid=(l+r)/2;
        if(x[mid]<z){
            ans=mid;
            l=mid+1;
        }else{
            r=mid-1;
        }
    }
    return ans;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        mx[0]=LONG_LONG_MAX+1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            s[i]=s[i-1]+a[i];
            mx[i]=min(mx[i-1],a[i]-s[i-1]);
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
            // sum[i]=sum[i-1]+x[i];
        }
        while(q--){
            cin>>b>>y>>r;
            if(y<x[1]){
                int L=1,R=n,ans=0;
                while(L<=R){
                    int mid=(L+R)/2;
                    if(b>=mx[mid]&&r>=x[mid]-y){
                        ans=mid;
                        L=mid+1;
                    }else{
                        R=mid-1;
                    }
                }
                cout<<s[ans]+b<<" ";
            }else{
                int l1=find(y),r1=l1+1,bl=1;
                r-=x[r1]-y;//0->l,1->r;
                if(r<x[r1]-y&&r<y-x[l1]){
                    cout<<b<<" ";
                    continue;
                }
                if(b>=a[r1])b+=a[r1];
                else if(b>=a[l1]){
                    r+=x[r1]-y-y+x[l1];
                    bl=0;
                    b+=a[l1];
                }else{
                    cout<<b<<" ";
                    continue;
                }
                while(l1>=1&&r1<=n&&r>=0){
                // cout<<"xxx"<<l1<<" "<<r1<<"\n";
                    if(bl==0&&l1==1)break;
                    if(bl==1&&r1==n)break;
                    if(b<a[r1]&&b<a[l1]){
                        break;
                    }
                    if(bl==0){
                        if(b>=a[l1-1]&&r>=x[l1]-x[l1-1]){
                            b+=a[--l1];
                            r-=x[l1]-x[l1-1];
                        }else{
                            r-=x[r1]-x[l1];
                            bl=1;
                        }
                    }else{
                        if(b>=a[r1+1]&&r>=x[r1+1]-x[r1]){
                            b+=a[++r1];
                            r-=x[r1+1]-x[r1];
                        }else{
                            r-=x[r1]-x[l1];
                            bl=0;
                        }
                    }
                }
                cout<<b<<" ";
            }
        }
        cout<<"\n";
    }
    return 0;
}