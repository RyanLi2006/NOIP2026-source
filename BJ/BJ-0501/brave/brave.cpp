#include<bits/stdc++.h>
using namespace std;
const int maxn=500005;
int c,t,n,q;
long long a[maxn],x[maxn];
int pre[maxn],nxt[maxn];
int cl[maxn],cr[maxn],cnt;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=n;i++){
            pre[i]=i-1;
            nxt[i]=i+1;
        }
        pre[n+1]=n;
        nxt[0]=1;
        for(int i=0;i<q;i++){
            long long b,r,s;cin>>b>>s>>r;
            long long ans=b,tms=r,pos=s;
            int dir=1,flag=0;cnt=0;
            int idx=lower_bound(x+1,x+n+1,s)-x;
            int curl=idx-1,curr=idx;
            while(tms>0){
                if(flag>=2)break;
                if(dir==1){

                    if(curr==n+1)break;
                    long long dist=x[curr]-pos;

                    if(dist>tms)break;
                    tms-=dist;
                    pos=x[curr];
                    if(ans>=a[curr]){
    
                        ans+=a[curr];
                        flag=0;
                        int ll=curl,rr=nxt[curr];
                        nxt[ll]=rr;pre[rr]=ll;
                        cl[cnt]=ll;
                        cr[cnt++]=rr;
                        curr=rr;
                    }else{
    
                        dir=-1;
                        ++flag;
                    }
                }else{

                    if(curl==0)break;

                    long long dist=pos-x[curl];
                    if(dist>tms)break;
                    tms-=dist;
                    pos=x[curl];
                    if(ans>=a[curl]){
    
                        ans+=a[curl];
                        flag=0;
                        int ll=pre[curl],rr=curr;
                        nxt[ll]=rr;pre[rr]=ll;
                        cl[cnt]=ll;
                        cr[cnt++]=rr;
                        curl=ll;
                    }else{
    
                        dir=1;
                        ++flag;
                    }
                }
            }
            cout<<ans<<" ";
            for(int k=0;k<cnt;k++){
                int ll=cl[k],rr=cr[k];
                nxt[ll]=ll+1;pre[rr]=rr-1;
            }
        }
        cout<<endl;
    }
    return 0;
} 
