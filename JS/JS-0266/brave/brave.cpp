#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[500005],x[500005],s[500005],bm[500005];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int T,c;
    cin>>c>>T;
    while(T--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
            cin>>x[i];
        if(n<=2005&&q<=2005){
            while(q--){
                int l=-1,r;
                int b,y,rt,f=1;
                cin>>b>>y>>rt;
                for(int i=n;i>=1;i--)
                    if(y<x[i])
                        l=i-1;
                r=l+1;
                if(l==-1){
                    cout<<b<<" ";
                    continue;
                }
                while((l>=1||f==1)&&(r<=n||f==-1)){
                    if(b<a[l]&&b<a[r])
                        break;
                    if(f==1){
                        if(b>=a[r]){
                            if(rt<x[r]-y)
                                break;
                            b+=a[r];
                            rt-=x[r]-y;
                            y=x[r];
                            r++;
                        }
                        if(b<a[r]){
                            if(rt<x[r]-y)
                                break;
                            rt-=x[r]-y;
                            y=x[r];
                            f=-1;
                            continue;
                        }       
                    }
                    if(f==-1){
                        if(b>=a[l]){
                            if(rt<y-x[l])
                                break;
                            b+=a[l];
                            rt-=y-x[l];
                            y=x[l];
                            l--;
                        }
                        if(b<a[l]){
                            if(rt<y-x[l])
                                break;
                            rt-=y-x[l];
                            y=x[l];
                            f=1;                         
                        }
                    }
                }
                cout<<b<<" ";
            }
            cout<<'\n'; 
        }
        else{
            for(int i=1;i<=n;i++){
                s[i]=s[i-1]+a[i];
                bm[i]=max(a[i]-s[i-1],bm[i-1]);
            }
            while(q--){
                int b,y,rt,ans=1e18+5;
                cin>>b>>y>>rt;
                int l=0,r=n+1;
                while(l<r){
                    int mid=(l+r)>>1;
                    if(bm[mid]<=b)
                        l=mid+1;
                    else
                        r=mid;
                }
                ans=min(ans,s[l-1]+b);
                l=0;r=n+1;
                while(l<r){
                    int mid=(l+r)>>1;
                    if(x[mid]-y<=rt)
                        l=mid+1;
                    else
                        r=mid;
                }
                ans=min(ans,s[l-1]+b);
                cout<<ans<<" ";
            }
            cout<<'\n';
        }
    }
    return 0;
}