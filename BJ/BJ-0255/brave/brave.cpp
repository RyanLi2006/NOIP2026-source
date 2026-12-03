#include <bits/stdc++.h>
using namespace std;
long long c,t;
long long n,q,a[500007],x[500007],b,y,T;
struct qwq{
    long long a,x;
}m[500007];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>m[i].a;
        for(int i=1;i<=n;i++) cin>>m[i].x;
        for(int i=0;i<q;i++){
            cin>>b>>y>>T;
            long long l=1,r=n;
            while(l<=r){
                long long mid=(l+r)>>1;
                if(m[mid].x<y) l=mid+1;
                else r=mid-1;
            }
            if(n<l){
                cout<<b<<" ";
                continue;
            }
            long long f=l;
            bool flag=1;
            for(long long j=0;j<=T;j){
                if(b<m[l].a&&b<m[r].a) break;
                if(m[f].x>y){
                    j+=(m[f].x-y);
                }
                else{
                    j+=(y-m[f].x);
                }
                if(j>T) break;
                y=m[f].x;
                if(b>=m[f].a){
                    b+=m[f].a;
                    if(flag){
                        l++;
                        if(n<l) break;
                        f=l;
                    }
                    else{
                        r--;
                        if(r<1) break;
                        f=r;
                    }
                }
                else{
                    if(flag) f=r;
                    else f=l;
                    flag=(!flag);
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
