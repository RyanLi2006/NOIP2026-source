#include<bits/stdc++.h>
#define int long long
#define il inline
#define sd signed
using namespace std;
constexpr int N=5e4+2;
sd n,q,c,t;
int h[N],a[N],b,k,r;
sd st,p,ll,rr;
bool fl;
il void ef(int x,sd &as,sd n2){
    sd l=1,r=n2,mid;as=0;
    while(l<=r){
        mid=(l+r)>>1;
        if(h[mid]<=x){
            as=mid;l=mid+1;
        }
        else{
            r=mid-1;
        }
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;bool f2;
    while(t--){
        cin>>n>>q;
        for(sd i=1;i<=n;i++){
            cin>>a[i];
        }
        for(sd i=1;i<=n;i++){
            cin>>h[i];
        }
        h[0]=-1e18;a[0]=1e18;
        h[n+1]=1e18;a[n+1]=1e18;
        fl=0;
        while(q--){
            cin>>b>>k>>r;
            if(k>h[n]){
                cout<<b<<" ";continue;
            }
            ef(k,st,n+1);
            st++;fl=0;f2=1;
            r-=(h[st]-k);
            ll=st-1,rr=st;
            while(r>=0){
                if(!fl){
                    if(a[st]<=b){
                        b+=a[st];rr++;f2=1;
                        r-=h[st+1]-h[st];
                        st++;
                    }
                    else{
                        if(!f2){
                            break;
                        }
                        f2=0;
                        r-=h[st]-h[ll];
                        st=ll;
                        fl^=1;
                    }
                }
                else{
                    if(a[st]<=b){
                        b+=a[st];ll--;f2=1;
                        r-=h[st]-h[st-1];
                        st--;
                    }
                    else{
                        if(!f2){
                            break;
                        }
                        f2=0;
                        r-=h[rr]-h[st];
                        st=rr;fl^=1;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
