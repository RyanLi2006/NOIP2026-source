#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,pos,val,t,n,q,a[500005],x[500005],b,y,r,di,lose[2];
set<ll> live;
bool isdie[500005];
int bs(ll w){
    int l=1,r=n;
    while(l<=r){
        int mid=(l+r)>>1;
        if(x[mid]<w){
            l=mid+1;
        }else if(x[mid]==w){
            return mid;
        }else{
            r=mid-1;
        }
    }
    return -1;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        if(c==1||(c>=4&&c<=5)||(c>=7&&c<=9)){
        for(int i=1;i<=q;i++){
            live.clear();
            for(int j=1;j<=n;j++){
                live.insert(x[j]);
            }
            di=1;
            cin>>b>>y>>r;
            lose[0]=-1,lose[1]=-1;
                while(r>=0){
                    if(di==1){
                        auto p1=live.upper_bound(y-1);
                        if(p1==live.end()){
                            break;
                        }
                        val=*p1;
                        r-=val-y;
                        y=val;
                        if(r<0) break;
                        pos=bs(val);
                        if(a[pos]<=b){
                            b+=a[pos];
                            live.erase(p1);
                            r--;
                            y++;
                        }else{
                            if(lose[0]==pos){
                                break;
                            }
                            lose[0]=lose[1];
                            lose[1]=pos;
                            di=-1;
                            r--;
                            y--;
                        }
                    }else{
                        auto p1=live.upper_bound(y);
                        if(p1==live.begin()){
                            break;
                        }
                        p1--;
                        val=*p1;
                        r-=y-val;
                        y=val;
                        if(r<0) break;
                        pos=bs(val);
                        if(a[pos]<=b){
                            b+=a[pos];
                            live.erase(p1);
                            r--;
                            y--;
                        }else{
                            if(lose[0]==pos){
                                break;
                            }
                            lose[0]=lose[1];
                            lose[1]=pos;
                            di=1;
                            r--;
                            y++;
                        }
                    }
                }
                cout<<b<<' ';
            }}
            if(c==2||c==6){
            for(int i=1;i<=q;i++){
            for(int i=1;i<=n;i++){
                isdie[i]=0;
            }
            cin>>b>>y>>r;
            di=1;
            while(r--){
                if(di==1) y++;
                else y--;
                pos=bs(y);
                if(pos!=-1&&!isdie[pos]){
                    if(b>=a[pos]){
                        b+=a[pos];
                        isdie[pos]=1;
                    }else{
                        di^=1;
                    }
                }
            }
            cout<<b<<' ';
        }}
        cout<<'\n';
    }
    return 0;
}
