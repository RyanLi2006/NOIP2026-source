#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[500005],x[500005],sum[500005],pre[500005],nxt[500005],seq[500005];
bool vis[500005];
stack<int> stk;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int C,T,n,q;
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
            vis[i]=0;
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(!stk.empty()) stk.pop();
        for(int i=1;i<=n;i++){
            while(!stk.empty()&&a[stk.top()]+sum[stk.top()]<=a[i]+sum[i]){
                stk.pop();
            }
            if(stk.empty()) pre[i]=0;
            else pre[i]=stk.top();
            stk.push(i);
        }
        while(!stk.empty()) stk.pop();
        for(int i=n;i>=1;i--){
            while(!stk.empty()&&a[stk.top()]-sum[stk.top()-1]<=a[i]-sum[i-1]){
                stk.pop();
            }
            if(stk.empty()) nxt[i]=n+1;
            else nxt[i]=stk.top();
            stk.push(i);
        }
        while(q--){
            int b,now,tm;
            cin>>b>>now>>tm;
            int l=lower_bound(x+1,x+n+1,now)-x-1;
            int r=l+1;
            int D=1;
            int idx=0;
            while(1){
                if(D==1){
                    if(r>n) break;
                    tm-=x[r]-now;
                    now=x[r];
                    if(tm<0) break;
                    if(b>=a[r]){
                        if(tm-(x[nxt[r]-1]-x[r])>=0){
                            b+=sum[nxt[r]-1]-sum[r-1];
                            tm-=(x[nxt[r]]-x[r]);
                            now=x[nxt[r]];
                            r=nxt[r];
                            if(tm<0) break;
                        }
                        else{
                            int l2=r,r2=nxt[r]-1,res;
                            while(l2<=r2){
                                int mid=(l2+r2)/2;
                                if(tm>=x[mid]-x[r]){
                                    res=mid;
                                    l2=mid+1;
                                }
                                else r2=mid-1;
                            }
                            b+=sum[res]-sum[r-1];
                            break;
                        }
                    }
                    else{
                        if(vis[r]) break;
                        vis[r]=1;
                        seq[++idx]=r;
                        D=0;
                    }
                }
                else{
                    if(l<1) break;
                    tm-=now-x[l];
                    now=x[l];
                    if(tm<0) break;
                    if(b>=a[l]){
                        if(tm-(x[l]-x[pre[l]+1])>=0){
                            b+=sum[l]-sum[pre[l]];
                            tm-=(x[l]-x[pre[l]]);
                            now=x[pre[l]];
                            l=pre[l];
                            if(tm<0) break;
                        }
                        else{
                            int l2=pre[l]+1,r2=l,res;
                            while(l2<=r2){
                                int mid=(l2+r2)/2;
                                if(tm>=x[l]-x[mid]){
                                    res=mid;
                                    r2=mid-1;
                                }
                                else l2=mid+1;
                            }
                            b+=sum[l]-sum[res-1];
                            break;
                        }
                    }
                    else{
                        if(vis[l]) break;
                        vis[l]=1;
                        seq[++idx]=l;
                        D=1;
                    }
                }
            }
            for(int i=1;i<=idx;i++) vis[seq[i]]=0;
            if(q==0) cout<<b;
            else cout<<b<<" ";
        }
        cout<<'\n';
    }
    return 0;
}
