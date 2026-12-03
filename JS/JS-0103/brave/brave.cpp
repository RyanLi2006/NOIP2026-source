#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n,q;
ll a[500005],x[500005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        if(C==15||C==16||C==17){
            ll sum[500005]={0},Max[500005]={0};
            Max[1]=2*a[1];
            for(int i=1;i<=n;i++){
                sum[i]=sum[i-1]+a[i];
                if(i!=1) Max[i]=max(Max[i-1]+a[i],2*a[i]);
                //cout<<Max[i]<<' ';
            }
            //cout<<'\n';
            while(q--){
                ll brav,pos,ti,ans;
                int l=1,r;
                cin>>brav>>pos>>ti;
                ans=brav;
                pos=pos+ti;
                r=lower_bound(x+1,x+n+1,pos)-x;
                if(r<=n&&x[r]==pos) r++;
                if(r<=1){
                    cout<<brav<<' ';
                    continue;
                }
                //cout<<l<<' '<<r<<'\n';
                while(l<r){
                    int mid=(l+r)/2;
                    if(sum[mid]+brav>=Max[mid]){
                        ans=max(ans,sum[mid]+brav);
                        l=mid+1;
                    }
                    else r=mid;
                }
                cout<<ans<<' ';
            }
            cout<<'\n';
            continue;
        }
        x[0]=-1e16;
        x[n+1]=1e16;
        while(q--){
            ll brav,pos,ti;
            int loc,l,r,cnt=0;
            bool lef=false;
            cin>>brav>>pos>>ti;
            loc=lower_bound(x+1,x+n+1,pos)-x;
            if(x[loc]-pos>ti||loc>n){
                cout<<brav<<' ';
                continue;
            }
            ti-=x[loc]-pos;
            l=loc-1;
            r=loc;
            bool firs=true,end=false;
            while(cnt<2&&!end){
                if(lef){
                    if(ti<x[r]-x[l]) break;
                    ti-=x[r]-x[l];//cout<<ti<<'\n';
                    ll Br=brav;
                    while(l>=1){
                        if(a[l]<=brav){
                            brav+=a[l];
                            cnt=0;
                            if(x[l]-x[l-1]<=ti){
                                ti-=x[l]-x[l-1];
                                l--;
                                //cout<<brav<<' '<<ti<<' '<<x[l]<<' '<<x[l-1]<<'\n';
                            } 
                            else{
                                end=true;
                                break;
                            }
                        }
                        else break;
                    }
                    if(Br==brav) cnt++;
                    lef=false;
                }
                else{
                    if(ti<x[r]-x[l]&&(!firs)) break;
                    if(!firs) ti-=x[r]-x[l];
                    firs=false;
                    ll Br=brav;
                    while(r<=n){
                        if(a[r]<=brav){
                            brav+=a[r];
                            cnt=0;
                            if(x[r+1]-x[r]<=ti){
                                ti-=x[r+1]-x[r];
                                r++;
                                //cout<<ti<<'\n';
                            } 
                            else{
                                end=true;
                                break;
                            }
                        }
                        else break;
                    }
                    if(Br==brav) cnt++;
                    lef=true;
                }
            }
            cout<<brav<<' ';
        }
        cout<<'\n';
    }
    return 0;
}