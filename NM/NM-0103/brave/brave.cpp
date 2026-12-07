#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int c,q,n;
long long a[N],t,p[N],pre[N],mn[N];
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i];
    for(int i=1;i<=n;i++) cin>>p[i];
    for(int i=1;i<=n;i++) mn[i]=max(mn[i-1],a[i]-pre[i-1]);
    while(q--){
        long long ans,x,s;
        cin>>ans>>x>>s;
        if(c<=9 || c==13 || c==14){
            int l,r,op=1;
            if(x<p[1]){
                l=0,r=n;
                while(l<r){
                    int mid=(l+r+1)>>1;
                    if(ans>=mn[mid] && p[mid]-x<=s) l=mid;
                    else r=mid-1;
                }
                cout<<ans+pre[l]<<" ";
                continue;
            }
            for(int i=n;i;i--)
                if(x>p[i]){
                    l=i,r=i+1;
                    break;
                }
            while(l>=1 && r<=n){
                if(a[l]>ans && a[r]>ans) break;
                if(op==1){
                    s-=(p[r]-x);
                    x=p[r];
                    if(s<0) break;
                    if(ans>=a[r]){
                        ans+=a[r];
                        ++r;
                    }
                    else op=0;
                }
                else{
                    s-=(x-p[l]);
                    x=p[l];
                    if(s<0) break;
                    if(ans>=a[l]){
                        ans+=a[l];
                        --l;
                    }
                    else op=1;
                }
            }
            cout<<ans<<" ";
            continue;
        }
        if(c>=10 && c<=12){
            int l=1,r=n,op=1;
            if(x<p[1]){
                l=0,r=n;
                while(l<r){
                    int mid=(l+r+1)>>1;
                    if(ans>=mn[mid] && p[mid]-x<=s) l=mid;
                    else r=mid-1;
                }
                cout<<ans+pre[l]<<" ";
                continue;
            }
            while(l<r){
                int mid=(l+r+1)>>1;
                if(p[mid]<x) l=mid;
                else r=mid-1;
            }
            ++r;
            while(l>=1 && r<=n){
                if(ans>=30){
                    if(op==1){
                        if(p[r]-x>s) break;
                        int ll=r,rr=n;
                        while(ll<rr){
                            int mid=(ll+rr+1)>>1;
                            if(p[mid]-x<=s) ll=mid;
                            else rr=mid-1;
                        }
                        ans+=(pre[ll]-pre[r-1]);
                    }
                    else{
                        if(x-p[l]>s) break;
                        int ll=1,rr=l;
                        while(ll<rr){
                            int mid=(ll+rr)>>1;
                            if(x-p[mid]<=s) rr=mid;
                            else ll=mid+1;
                        }
                        ans+=(pre[l]-pre[ll-1]);
                    }
                    break;
                }
                if(a[l]>ans && a[r]>ans) break;
                if(op==1){
                    s-=(p[r]-x);
                    x=p[r];
                    if(s<0) break;
                    if(ans>=a[r]){
                        ans+=a[r];
                        ++r;
                    }
                    else op=0;
                }
                else{
                    s-=(x-p[l]);
                    x=p[l];
                    if(s<0) break;
                    if(ans>=a[l]){
                        ans+=a[l];
                        --l;
                    }
                    else op=1;
                }
            }
            cout<<ans<<" ";
            continue;
        }
        if(c>=15 && c<=17){
            int l=0,r=n;
            while(l<r){
                int mid=(l+r+1)>>1;
                if(ans>=mn[mid] && p[mid]-x<=s) l=mid;
                else r=mid-1;
            }
            cout<<ans+pre[l]<<" ";
            continue;
        }
    }
    cout<<"\n";
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int _=1;
    cin>>c>>_;
    while(_--) solve();
    return 0;
}
