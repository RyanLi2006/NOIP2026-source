#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int c,t,n,q,a[500010],wz[500010],sum[500010],nd[500010];
vector<int> v[2][10010],sl[2][10010];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    IOS
    cin>>c>>t;
    if(c>=15&&c<=17){
        while(t--){
            cin>>n>>q;
            for(int i=1;i<=n;i++){
                cin>>a[i];
                sum[i]=sum[i-1]+a[i];
                if(a[i]>nd[i-1]+sum[i-1]){
                    nd[i]=a[i]-sum[i-1];
                }else nd[i]=nd[i-1];
            }
            for(int i=1;i<=n;i++) cin>>wz[i];
            while(q--){
                int nl,w,tim;
                cin>>nl>>w>>tim;
                int id=upper_bound(nd+1,nd+1+n,nl)-nd;
                id--;
                int iid=upper_bound(wz+1,wz+1+n,tim+w)-wz;
                iid--;
                id=min(id,iid);
                cout<<nl+sum[id]<<" ";
            }
        }
        exit(0);
    }
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++) cin>>wz[i];
        for(int i=1;i<=n;i++){
            int now=0,nl=0;
            for(int j=i;j<=n;j++){
                if(now>a[j]){
                    v[0][i].back()=j;
                }
                else{
                    nl+=a[j]-now;
                    now=a[j];
                    v[0][i].push_back(j);
                    sl[0][i].push_back(nl);
                }
                now+=a[j];
            }
        }
        for(int i=1;i<=n;i++){
            int now=0,nl=0;
            for(int j=i;j>=1;j--){
                if(now>a[j]){
                    v[1][i].back()=j;
                }
                else{
                    nl+=a[j]-now;
                    now=a[j];
                    v[1][i].push_back(j);
                    sl[1][i].push_back(nl);
                }
                now+=a[j];
            }
        }
        while(q--){
            int nl,nw,w,tim;
            cin>>nl>>w>>tim;
            bool ok=0;
            nw=lower_bound(wz+1,wz+1+n,w)-wz;
            if(wz[nw]<w){
                nw++;
                if(nw>n){
                    cout<<nl<<endl;
                    continue;
                }
                tim-=wz[nw]-w;
                if(tim<0){
                    cout<<nl<<endl;
                    continue;
                }
            }
            int l=nw,r=nw;
            bool nk=0;
            while(1){
                int id=upper_bound(sl[ok][nw].begin(),sl[ok][nw].end(),nl)-sl[ok][nw].begin();
                id--;
                int vid;
                if(id<0){
                    vid=-1;
                }
                else vid=v[ok][nw][id];
                if(vid==-1){
                    if(nk){
                        break;
                    }
                    nk=1;
                    ok=!ok;
                    continue;
                }
                if(ok){
                    //int iid=lower_bound(wz+i+1,wz+1+n,wz[i]+tim)-wz;
                    //iid=min(vid,iid);
                   // nl+=sum[iid]-sum[r-1];
                    //tim-=wz[iid]-wz[nw];
                    //nw=r=iid;
                }
            }
        }
    }
    return 0;
}
