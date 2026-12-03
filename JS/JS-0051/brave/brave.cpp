#include<bits/stdc++.h>
using namespace std;

long long c,t,n,q,a[500005],s[500005],b,y,r,flag,f[500005],f1[500005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>s[i];
        }
        if(c==15 || c==16 || c==17){
            for(int i=1;i<=n;i++){
                f[i]=a[i]+f[i-1];
                f1[i]=a[i]-f[i-1];
                f1[i]=max(f1[i],f1[i-1]);
            }
            while(q--){
                cin>>b>>y>>r;
                //cout<<b<<' '<<y<<' '<<r<<' ';
                long long y1=upper_bound(s+1,s+n+1,y)-s;
                long long y2=y1-1;
                long long o=0,k=b;
                long long rr=upper_bound(f1+1,f1+n+1,k)-f1;
                long long r1=upper_bound(s+1,s+n+1,r-y)-s;
                rr=min(rr,r1);
                cout<<f[rr-1]+k<<' ';
            }
            cout<<endl;
        }
        else
        while(q--){
            cin>>b>>y>>r;
            //cout<<b<<' '<<y<<' '<<r<<' ';
            long long y1=upper_bound(s+1,s+n+1,y)-s;
            long long y2=y1-1;
            long long o=0,k=b;
            while(1){
                flag=0;
                int o1=o;
                while(a[y1]<=k) {
                    o=o1+s[y1]-y;
                    if(y1>n) o=r+1;
                    if(o>r) {
                        break;
                    }
                    k+=a[y1];
                    y1++;
                    flag=1;
                }
                if(o>r) break;
                o1=o;
                while(a[y2]<=k) {
                    o=o1+y-s[y2];
                    if(y2<=0) o=r+1;
                    if(o>r) break;
                    k+=a[y2];
                    y2--;
                    flag=1;
                }
                if(o>r) break;
                if(!flag) break;
            }
            cout<<k<<' ';
        }
        cout<<endl;
    }
}
