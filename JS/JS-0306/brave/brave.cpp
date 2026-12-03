#include <bits/stdc++.h>
using namespace std;
const int N=500005;
int c,t;
long long n,q,a[N],x[N],b,y,ti,tim;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    int l,r,mid,fc,nxt,cur;
    while(t--){
        cin>>n>>q;
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        for (int i=1;i<=n;++i){
            cin>>a[i];
        }
        for (int i=1;i<=n;++i){
            cin>>x[i];
        }
        while(q--){
            cin>>b>>y>>ti;
            tim=0;
            if (x[n]<y){
                cout<<b<<" ";
                continue;
            }
            l=1;
            r=n;
            fc=1;
            mid=(l+r)/2;
            while(l<r){
                mid=(l+r)/2;
                if (x[mid]<y) l=mid+1;
                else if (x[mid]>y) r=mid;
            }
            nxt=l;
            l--;
            tim=x[nxt]-y;
            while (tim<=ti){
                if (a[nxt]<=b){
                    b+=a[nxt];
                    cur=nxt;
                    nxt+=fc;
                    if (fc==1) r++;
                    else l--;
                }
                else{
                    fc=0-fc;
                    cur=nxt;
                    if (fc==1) nxt=r;
                    else nxt=l;
                }
                if ((fc==1&&nxt>n)||(fc==-1&&nxt<1)) break;
                if (b<a[l]&&b<a[r]) break;
                tim+=abs(x[cur]-x[nxt]);
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
//prediction:28pts
