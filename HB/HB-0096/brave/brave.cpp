#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,t;
int n,q;
int a[N];
int b[N];
int x[N];
int f[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    if(c>=15&&c<=17){
        while(t--){
            cin>>n>>q;
            for(int i=1;i<=n;i++) cin>>a[i];
            for(int i=1;i<=n;i++) b[i]=b[i-1]+a[i];
            for(int i=1;i<=n;i++) cin>>x[i];
            memset(f,0,sizeof(f));
            f[n]=n;
            for(int i=n-1;i>=1;i--){
                if(a[i]*2>=a[i+1]) f[i]=f[i+1];
                else f[i]=i;
            }
            while(q--){
                int bb,y,r;
                cin>>bb>>y>>r;
                int idx=y;
                int tot=r;
                int val=bb;
                int id=1;
                tot-=x[1]-idx;
                idx=x[1];
                id=1;
                int cnt=0;
                while(tot>=0&&id<=n){
                    if(val>=a[id]){
                        idx=x[f[id]];
                        if(tot>=idx-x[id]){
                            val+=b[f[id]]-b[id-1];
                            id=f[id];
                            cnt=0;
                            tot-=idx-x[id];
                        }
                        else{
                            int l=id,r=f[id];
                            idx=id;
                            while(l<=r){
                                int mid=(l+r)>>1;
                                if(x[mid]-x[id]<=tot){
                                    idx=max(idx,x[mid]);
                                    l=mid+1;
                                }
                                else r=mid-1;
                            }
                            val+=b[idx]-b[id-1];
                            break;
                        }
                    }
                    else{
                        break;
                    }
                }
                cout<<val<<" ";
            }
            cout<<endl;
        }
        return 0;
    }
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>b[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--){
            a[0]=0;
            for(int i=1;i<=n;i++) a[i]=b[i];
            int bb,y,r;
            cin>>bb>>y>>r;
            int idx=y;
            int tot=r;
            int val=bb;
            int id=1;
            if(idx>x[n]){
                cout<<val<<" ";
                continue;
            }
            for(int i=2;i<=n;i++){
                if(idx>=x[i-1]&&idx<=x[i]){
                    tot-=x[i]-idx;
                    idx=x[i];
                    id=i;
                    break;
                }
            }
            if(idx<=x[1]){
                tot-=x[1]-idx;
                idx=x[1];
                id=1;
            }
            int flag=1;
            int cnt=0;
            while(tot>=0&&id>=1&&id<=n&&cnt!=2){
                if(flag==1){
                    if(val>=a[id]){
                        cnt=0;
                        val+=a[id];
                        a[id]=0;
                        tot-=x[id+1]-x[id];
                        id++;
                    }
                    else{
                        flag=-1;
                        tot-=x[id]-x[id-1];
                        id--;
                        cnt++;
                    }
                }
                if(flag==-1){
                    if(val>=a[id]){
                        cnt=0;
                        val+=a[id];
                        a[id]=0;
                        tot-=x[id]-a[id-1];
                        id--;
                    }
                    else{
                        cnt++;
                        flag=1;
                        tot-=x[id+1]-x[id];
                        id++;
                    }
                }
            }
            cout<<val<<" ";
        }
        cout<<endl;
    }
    return 0;
}
