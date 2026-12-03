#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int C,T,n,q,a[N],x[N],s[N],pr[N],sf[N];
deque<int> dq;
int find(int x){
    int l=0,r=dq.size()-1,mid,ans=-1;
    while(l<=r){
        mid=(l+r>>1);
        if(a[dq[mid]]>x){
            ans=mid;
            l=mid+1;
        }else r=mid-1;
    }
    return ans;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        x[0]=-1e18;x[n+1]=1e18;
        for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
        dq.clear();
        for(int i=1;i<=n;i++){
            while(dq.size()&&a[dq.back()]<=a[i]) dq.pop_back();
            int pos=find(2*a[i]);
            if(pos!=-1) pr[i]=dq[pos];
            else pr[i]=0;
            dq.push_back(i);
        }
        dq.clear();
        for(int i=n;i>=1;i--){
            while(dq.size()&&a[dq.back()]<=a[i]) dq.pop_back();
            int pos=find(2*a[i]);
            if(pos!=-1) sf[i]=dq[pos];
            else sf[i]=n+1;
            dq.push_back(i);
        }
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            if(y>x[n]){
                cout<<b<<' ';
                continue;
            }
            if(y<x[1]){
                int pos=1;
                r-=x[1]-y;
                while(pos<=n&&b>=a[pos]&&r>=0){
                    if(x[sf[pos]]-x[pos]>r){
                        int tmp=upper_bound(x+pos,x+n+1,x[pos]+r)-x-1;
                        b+=s[tmp]-s[pos-1];
                        break;
                    }
                    b+=s[sf[pos]-1]-s[pos-1];
                    r-=x[sf[pos]]-x[pos];
                    pos=sf[pos];
                }
                cout<<b<<' ';
                continue;
            }
            int R=upper_bound(x+1,x+n+1,y)-x;
            int L=R-1;
            r-=x[R]-y;
            while(L>0&&R<=n&&r>=0){
            	if(b<a[L]&&b<a[R]) break;
                while(R<=n&&b>=a[R]){
                    if(x[sf[R]]-x[R]>r){
                        int tmp=upper_bound(x+R,x+n+1,x[R]+r)-x-1;
                        b+=s[tmp]-s[R-1];r=-1;
                        break;
                    }
                    r-=x[sf[R]]-x[R];
                    b+=s[sf[R]-1]-s[R-1];
                    R=sf[R];
                }
                if(r<x[R]-x[L]) break;
                r-=x[R]-x[L];
                while(L>=1&&b>=a[L]){
                    if(x[L]-x[pr[L]]>r){
                        int tmp=lower_bound(x+1,x+L+1,x[L]-r)-x;
                        b+=s[L]-s[tmp-1];r=-1;
                        break;
                    }
                    r-=x[L]-x[pr[L]];
                    b+=s[L]-s[pr[L]];
                    L=pr[L];
                }
                if(r<x[R]-x[L]) break;
                r-=x[R]-x[L];
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}