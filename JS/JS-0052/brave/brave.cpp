#include<bits/stdc++.h>
using namespace std;

int a[500005],x[500005];
long long s[500005],fl[500005][25],fr[500005][25];
int n2[25];
void work() {
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++) {
        cin>>a[i];
        s[i]=s[i-1]+a[i];
        fl[i][0]=a[i];
        fr[i][0]=a[i];
        for(int j=1;j<=19;j++) {
            fl[i][j]=0x3fffffffffffffff;
            fr[i][j]=0x3fffffffffffffff;
        }
    }
    int h=1;
    for(int i=1;i<=19;i++) {
        for(int j=2*h;j<=n;j++) {
            fl[j][i]=max(fl[j][i-1],fl[j-h][i-1]-(s[j]-s[j-h]));
            // cout<<fl[j][i]<<' ';
        }
        // cout<<"\n";
        for(int j=1;j<=n-2*h+1;j++) {
            fr[j][i]=max(fr[j][i-1],fr[j+h][i-1]-(s[j+h-1]-s[j-1]));
            // cout<<fr[j][i]<<' ';
        }
        // cout<<"\n";
        h*=2;
    }
    for(int i=1;i<=n;i++) cin>>x[i];
    x[0]=-1e9-1;
    x[n+1]=1e9+1;
    long long b,y,t;
    int f;
    int cnt=0;
    for(int i=1;i<=q;i++) {
        cin>>b>>y>>t;
        f=1;
        int l,r,mid;
        l=0,r=n+1;
        while(l+1<r) {
            mid=(l+r)/2;
            if(x[mid]>y) r=mid;
            else l=mid;
        }
        while(true) {
            // cout<<l<<' '<<r<<' '<<t<<"\n";
            // cnt++;
            // if(cnt>=100) exit(0);
            if(a[l]>b&&a[r]>b) break;
            if(f==1&&x[r]-y>t) break;
            if(f==0&&y-x[l]>t) break;
            if(f==1&&r==n+1) break;
            if(f==0&&l==0) break;
            if(f==1) {
                for(int i=19;i>=0;i--) {
                    if(n==r) break;
                    if(n-r<n2[i]) continue;
                    if(b>=fr[r][i]&&t>=x[r+n2[i]-1]-y) {
                        b+=s[r+n2[i]-1]-s[r-1];
                        t-=x[r+n2[i]-1]-y;
                        y=x[r+n2[i]-1];
                        r+=n2[i];
                    }
                }
                if(t<x[r]-y) break;
                if(r==n&&b>=a[n]) {
                    b+=a[n];
                    break;
                } else {
                    t-=x[r]-y;
                    y=x[r];
                    f^=1;
                }
            } else {
                for(int i=19;i>=0;i--) {
                    if(1==l) break;
                    if(l-1<n2[i]) continue;
                    if(b>=fl[l][i]&&t>=y-x[l-n2[i]+1]) {
                        b+=s[l]-s[l-n2[i]];
                        t-=y-x[l-n2[i]+1];
                        y=x[l-n2[i]+1];
                        l-=n2[i];
                    }
                }
                if(t<y-x[l]) break;
                if(l==1&&b>=a[1]) {
                    b+=a[1];
                    break;
                } else {
                    t-=y-x[l];
                    y=x[l];
                    f^=1;
                }
            }
        }
        cout<<b;
        if(i!=q) cout<<' ';
    }
    cout<<"\n";
}
int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    n2[0]=1;
    for(int i=1;i<=20;i++) n2[i]=n2[i-1]*2;
    int c,t;
    cin>>c>>t;
    while(t--) work();
    return 0;
}