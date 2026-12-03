#include<bits/stdc++.h>
#define int long long
#define N 500005
using namespace std;
int a[N],x[N],b[N],y[N],r1[N],sum[N];
int sum1[N],maxn[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        bool flag1=1,flag2=1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
            if(a[i]>30)flag1=0;
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        x[0]=-1e18;
        x[n+1]=1e18;
        for(int j=1;j<=q;j++){
            cin>>b[j]>>y[j]>>r1[j];
            if(y[j]>x[1])flag2=0;
        }
        if(flag1){
            for(int j=1;j<=q;j++){
                int l=1,r=n;
                while(l<=r){
                    int mid=(l+r)>>1;
                    if(x[mid]<y[j]){
                        l=mid+1;
                    }else{
                        r=mid-1;
                    }
                }
                int l1=l-1,l2=l;
                if(y[j]<x[1]){
                    l1=0,l2=1;
                }
                if(y[j]>x[n]){
                    l1=n,l2=n+1;
                }
                if(l==n+1){
                    cout<<b[j]<<" ";
                    continue;
                }
                int ans=b[j];
                bool f=1;
                bool f1=1,f2=1;
                int op=1;
                int now=y[j];
                while(f){
                    if(op){
                        if(ans>=30){
                            int h=now+r1[j];
                            //cout<<"f!"<<h<<endl;
                            int l=1,r=n;
                            while(l<=r){
                                int mid=(l+r)>>1;
                                if(x[mid]<=h){
                                    l=mid+1;
                                }else{
                                    r=mid-1;
                                }
                            }
                            //cout<<l1<<" "<<l-1<<endl;
                            //cout<<sum[l1-1]<<" "<<sum[l-1]<<" "<<b[j]<<endl;
                            ans=b[j]+sum[l-1]-sum[l1];
                            f=0;
                            l2=n+1;
                            r1[j]=0;
                            break;
                        }
                        if(l2<=n){
                            if(x[l2]-now<=r1[j]){
                                r1[j]-=(x[l2]-now);
                                now=x[l2];
                                if(a[l2]<=ans){
                                    ans+=a[l2];
                                    l2++;
                                    if(l2==n+1)f=0;
                                    f2=1;
                                }else{
                                    if(f1==0&&f2==0)f=0;
                                    f2=0,op=0;
                                }
                            }else f=0;
                        }else f=0;
                    }else{
                        if(ans>=30){
                            int h=now-r1[j];
                            //cout<<"f!"<<h<<endl;
                            int l=1,r=n;
                            while(l<=r){
                                int mid=(l+r)>>1;
                                if(x[mid]>=h){
                                    r=mid-1;
                                }else{
                                    l=mid+1;
                                }
                            }
                            //cout<<l1<<" "<<l-1<<endl;
                            //cout<<sum[l1-1]<<" "<<sum[l-1]<<" "<<b[j]<<endl;
                            ans=b[j]+sum[l2-1]-sum[r];
                            f=0;
                            l1=0;
                            r1[j]=0;
                            break;
                        }
                        if(l1>=1){
                            if(now-x[l1]<=r1[j]){
                                r1[j]-=(now-x[l1]);
                                now=x[l1];
                                if(a[l1]<=ans){
                                    ans+=a[l1];
                                    l1--;
                                    if(l1==0)f=0;
                                    f1=1;
                                }else{
                                    if(f1==0&&f2==0)f=0;
                                    f1=0,op=1;
                                }
                            }else f=0;
                        }else f=0;
                    }
                    //cout<<"ok:"<<l1<<" "<<l2<<" "<<now<<" "<<ans<<" "<<op<<" "<<r1[j]<<endl;
                    //cout<<f1<<" "<<f2<<" "<<f<<endl;
                }
                cout<<ans<<" ";
            }
            cout<<endl;
            continue;
        }
        if(flag2){
            for(int i=1;i<=n;i++){
                sum1[i]=a[i]-sum[i-1];
                maxn[i]=max(maxn[i-1],sum1[i]);
            }
            for(int j=1;j<=q;j++){
                int l=1,r=n;
                while(l<=r){
                    int mid=(l+r)>>1;
                    if(maxn[mid]<=b[j]){
                        l=mid+1;
                    }else{
                        r=mid-1;
                    }
                }
                int h=x[l-1];
                //cout<<"l-1:"<<l-1<<endl;
                if(y[j]+r1[j]<h)h=y[j]+r1[j];
                //cout<<"h:"<<h<<endl;
                l=1,r=n;
                while(l<=r){
                    int mid=(l+r)>>1;
                    if(x[mid]<=h){
                        l=mid+1;
                    }else{
                        r=mid-1;
                    }
                }
                //cout<<"l-1:"<<l-1<<endl;
                int ans=b[j]+sum[l-1];
                cout<<ans<<" ";
            }
            cout<<endl;
            continue;
        }
        for(int j=1;j<=q;j++){
            int l=1,r=n;
            while(l<=r){
                int mid=(l+r)>>1;
                if(x[mid]<y[j]){
                    l=mid+1;
                }else{
                    r=mid-1;
                }
            }
            int l1=l-1,l2=l;
            if(y[j]<x[1]){
                l1=0,l2=1;
            }
            if(y[j]>x[n]){
                l1=n,l2=n+1;
            }
            if(l==n+1){
                cout<<b[j]<<" ";
                continue;
            }
            int ans=b[j];
            bool f=1;
            bool f1=1,f2=1;
            int op=1;
            int now=y[j];
            while(f){
                if(op){
                    if(l2<=n){
                        if(x[l2]-now<=r1[j]){
                            r1[j]-=(x[l2]-now);
                            now=x[l2];
                            if(a[l2]<=ans){
                                ans+=a[l2];
                                l2++;
                                if(l2==n+1)f=0;
                                f2=1;
                            }else{
                                if(f1==0&&f2==0)f=0;
                                f2=0,op=0;
                            }
                        }else f=0;
                    }else f=0;
                }else{
                    if(l1>=1){
                        if(now-x[l1]<=r1[j]){
                            r1[j]-=(now-x[l1]);
                            now=x[l1];
                            if(a[l1]<=ans){
                                ans+=a[l1];
                                l1--;
                                if(l1==0)f=0;
                                f1=1;
                            }else{
                                if(f1==0&&f2==0)f=0;
                                f1=0,op=1;
                            }
                        }else f=0;
                    }else f=0;
                }
                //cout<<"ok:"<<l1<<" "<<l2<<" "<<now<<" "<<ans<<" "<<op<<" "<<r1[j]<<endl;
                //cout<<f1<<" "<<f2<<" "<<f<<endl;
            }
            cout<<ans<<" ";
        }
        cout<<endl;
    }
    return 0;
}
/*
0 1
1 1
63
-900000
62 -900001 1
*/
