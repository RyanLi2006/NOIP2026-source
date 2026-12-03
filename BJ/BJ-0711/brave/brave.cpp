#include <bits/stdc++.h>
using namespace std;
int a[500005],b[500005],ap[500005];
int nl[500005][2],nr[500005][2];
map<pair<int,int>,int> mp;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>b[i];
            nl[i][0]=b[i]-b[i-1];
            nr[i-1][0]=nl[i][0];
        }
        nl[1][0]=nr[n][0]=-1;
        while(q--){
            long long g,y,r;
            cin>>g>>y>>r;
            long long nxt,pt=-1;
            for(int i=1;i<=n;i++){
                if(b[i]>y){
                    pt=i;
                    nxt=b[i]-y;
                    break;
                }
            }
            for(int i=1;i<=n;i++){
                nl[i][1]=nl[i][0];
                nr[i][1]=nr[i][0];
                ap[i]=a[i];
            }
            if(pt==-1){
                cout<<g<<" ";
                continue;
            }
            //cout<<nxt<<" ";
            int fx=1,cnt=n;
            long long ppp=nxt;
            for(long long i=ppp;i<=r;i+=nxt){
                mp[{g,pt}]++;
                if(mp[{g,pt}]==2) break;
                //cout<<i<<" "<<g<<" "<<pt<<"\n";
                if(ap[pt]<=g){
                    //cout<<1<<" ";
                    g+=ap[pt];
                    ap[pt]=0;
                    cnt--;
                    if(fx==1){
                        nxt=nr[pt][1];
                    }else{
                        nxt=nl[pt][1];
                    }
                    pt+=fx;
                }else{
                    //cout<<2<<" ";
                    fx=-fx;
                    //cout<<fx<<" ";
                    if(fx==1){
                        nxt=nr[pt][1];
                    }else{
                        nxt=nl[pt][1];
                    }
                    pt+=fx;
                }
                if(nxt==-1) break;
                if(cnt==0) break;
            }
            cout<<g<<" ";
            mp.clear();
        }
        cout<<"\n";
    }
    return 0;
}
