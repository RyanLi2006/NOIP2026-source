#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+10;
ll a[N],x[N];
int n,q;
ll b,y,R;
ll sum[N];
ll ch[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int i=1;i<=n;i++){
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            ch[i]=max(ch[i-1],a[i]-sum[i-1]);
        }
        while(q--){
            cin>>b>>y>>R;
            if(y>x[n]){
                cout<<b<<" ";
                continue;
            }
            if(y<x[1]){
                int l=1,r=n;
                int ans=0;
                while(l<=r){
                    int mid=(l+r)>>1;
                    if(b>=ch[mid]&&x[mid]-y<=R){
                        l=mid+1;
                        ans=mid;
                    }
                    else{
                        r=mid-1;
                    }
                }
                cout<<b+sum[ans]<<" ";
                continue;
            }
            int l=1,r=n;
            int Cnt=n;
            while(l<=r){
                int mid=(l+r)>>1;
                if(x[mid]>y){
                    r=mid-1;
                    Cnt=mid;
                }
                else{
                    l=mid+1;
                }
            }
            r=Cnt;
            l=r-1;
            int fx=1;
            int cnt=0;
            while(R>0){
                if(l<1||r>n){
                    break;
                }
                if(cnt>=2){
                    break;
                }
                if(fx==1){
                    if(R<x[r]-y){
                        break;
                    }
                    else{
                        if(b>=a[r]){
                            b+=a[r];
                            R=R-(x[r]-y);
                            y=x[r];
                            cnt=0;
                            r++;
                            if(r>n){
                                break;
                            }
                        }
                        else{
                            R=R-(x[r]-y);
                            y=x[r];
                            fx=1-fx;
                            cnt++;
                        }
                    }
                }
                else{
                    if(R<y-x[l]){
                        break;
                    }
                    else{
                        if(b>=a[l]){
                            b+=a[l];
                            R=R-(y-x[l]);
                            y=x[l];
                            l--;
                            if(l<1){
                                break;
                            }
                            cnt=0;
                        }
                        else{
                            R=R-(y-x[l]);
                            y=x[l];
                            fx=1-fx;
                            cnt++;
                        }
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<'\n';
    }
    return 0;
}
