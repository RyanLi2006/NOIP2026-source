#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int c,t,n,q,a[N],s[N];
long long d[N],ned[N];
int bin(int x){
    int l=1,r=n+1,ans;
    while(l<=r){
        int mid=l+r>>1;
        if(s[mid]>x){
            ans=mid;
            r=mid-1;
        }else l=mid+1;
    }
    return ans;
}
int binl(int x,long long y){
    int l=1,r=n,ans;
    while(l<=r){
        int mid=l+r>>1;
        if(x-s[mid]<=y){
            ans=mid;
            r=mid-1;
        }else l=mid+1;
    }
    return ans;
}
int binr(int x,long long y){
    int l=1,r=n,ans=0;
    while(l<=r){
        int mid=l+r>>1;
        if(s[mid]-x<=y){
            ans=mid;
            l=mid+1;
        }else r=mid-1;
    }
    return ans;
}
int bin2(int x){
    int l=1,r=n,ans=0;
    while(l<=r){
        int mid=l+r>>1;
        if(ned[mid]<=x){
            ans=mid;
            l=mid+1;
        }else r=mid-1;
    }
    return ans;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    if(c>=15&&c<=17){
        while(t--){
            cin>>n>>q;
            for(int i=1;i<=n;i++){
                cin>>a[i];
                d[i]=d[i-1]+a[i];
                ned[i]=max(ned[i-1],a[i]-d[i-1]);
            }
            for(int i=1;i<=n;i++)cin>>s[i];
            while(q--){
                int x,y;
                long long r;
                cin>>x>>y>>r;
                cout<<x+d[min(binr(y,r),bin2(x))]<<" ";
            }
            cout<<'\n';
        }
        return 0;
    }
    while(t--){
        cin>>n>>q;
        int man=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            d[i]=d[i-1]+a[i];
            man=max(man,a[i]);
        }
        for(int i=1;i<=n;i++)cin>>s[i];
        s[n+1]=1e9+7;
        while(q--){
            int y;
            long long x,r;
            cin>>x>>y>>r;
            int nl,nr=bin(y);
            nl=nr-1;
            bool flag=true;
            int cur=0;
            while(1){
                if(flag){
                    if(nr>n)break;
                    r-=s[nr]-y;
                    if(r<0)break;
                    y=s[nr];
                    if(a[nr]<=x){
                        x+=a[nr];
                        nr++;
                        cur=0;
                    }else{
                        flag=false;
                        cur++;
                    }
                }else{
                    if(nl<1)break;
                    r-=y-s[nl];
                    if(r<0)break;
                    y=s[nl];
                    if(a[nl]<=x){
                        x+=a[nl];
                        nl--;
                        cur=0;
                    }else{
                        flag=true;
                        cur++;
                    }
                }
                if(cur>=2)break;
                if(x>=man){
                    if(flag){
                        x+=d[binr(y,r)]-d[nr-1];
                    }else{
                        x+=d[nl]-d[binl(y,r)-1];
                    }
                    break;
                }
            }
            cout<<x<<" ";
        }
        cout<<'\n';
    }
    return 0;
}
