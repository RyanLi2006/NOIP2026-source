#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define qrw ios::sync_with_stdio(0),cin.tie(0)
using namespace std;
int C,T,n,q,a[500005],x[500005];
int f[500005],req[500005];
int gepos(int p){
    int l=0,r=n;
    while(l<r){
        int mid=(l+r+1)/2;
        if(x[mid]<=p) l=mid;
        else r=mid-1;
    }
    return l;
}
signed main(){
    qrw;
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i],f[i]=f[i-1]+a[i],req[i]=max(req[i-1],a[i]-f[i-1]);
        for(int i=1;i<=n;i++) cin>>x[i];
        a[n+1]=0,x[0]=-1e17,x[n+1]=1e17;
        while(q--){
            int b,cur,r;
            cin>>b>>cur>>r;
            if(cur<x[1]){
                int L=0,R=n;
                while(L<R){
                    int mid=(L+R+1)/2;
                    if(req[mid]<=b) L=mid;
                    else R=mid-1;
                }
                cout<<b+f[min(gepos(cur+r),L)]<<" ";
                continue;
            }
            int lp=gepos(cur),rp=lp+1;
            bool fac=1;
            while(r>0){
                if(a[rp]>b&&a[lp]>b) break;
                if(fac){
                    if(x[rp]-cur>r) break;
                    r-=x[rp]-cur,cur=x[rp];
                    if(a[rp]<=b) b+=a[rp],rp++;// RP++!
                    else fac^=1;
                }
                else{
                    if(cur-x[lp]>r) break;
                    r-=cur-x[lp],cur=x[lp];
                    if(a[lp]<=b) b+=a[lp],lp--;
                    else fac^=1;
                }
                // cout<<cur<<endl;
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
}
//If I can, If I can give you all my execution
//Then I can, Then I can finally be completion
//Though you have LEFT, you have LEFT, you have LEFT, you have LE-E-EFT me in isolation