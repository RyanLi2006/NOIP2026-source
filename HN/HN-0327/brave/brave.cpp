#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e5+7;
int a[maxn],x[maxn],s[maxn],n,q;
int find(int pl){
    int l=0,r=n+1;
    while(l<r){
        int mid=l+r+1>>1;
        if(x[mid]<pl) l=mid;
        else r=mid-1;
    }
    return l;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
        while(q--){
            int ad,pl,t;
            cin>>ad>>pl>>t;
            int start=find(pl),cost=0,f=1,la1=0,la2=0;
            int l=start,r=start+1;
            while(((f==0&&l>=1)||(f==1&&r<=n))&&cost<=t){
                if(f){
                    if(la1==ad) break;
                    if(cost+x[r]-pl<=t){
                        if(ad>=a[r]){
                            ad+=a[r];
                            r++;
                            pl=a[r];
                        }else{
                            la1=ad;
                            f=0;
                            cost+=x[r]-pl;
                        }
                        cost+=x[r]-pl;
                        if(cost>t) break;
                    }else break;
                }else{
                    if(la2==ad) break;
                    if(cost+x[l]-pl<=t){
                        if(ad>=a[l]){
                            ad+=a[l];
                            l--;
                            pl=a[l];
                        }else{
                            la2=ad;
                            f=1;
                            cost+=x[l]-pl;
                        }
                        cost+=x[l]-pl;
                        if(cost>t) break;
                    }else break;
                }
            }
            cout<<ad<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
