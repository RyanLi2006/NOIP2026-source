#include<bits/stdc++.h>
using namespace std;
long long n,q;
long long b[500005],pre[500005][42],nxt[500005][40],a[500005],totn[500005],totp[500005],x[500005];
void pred(){
    for(long long i=n; i>=1; i--){
        long long l=i;
        long long r=n;
        while(l<r){
            long long mid=(l+r+1)/2;
            if(b[mid]-b[i]>a[i]){
                r=mid-1;
            } else{
                l=mid;
            }
        }
        for(long long j=i; j<=l; j++){
            pre[j][++totp[j]]=i;
        }
    }
    for(long long i=1; i<=n; i++){
        long long l=1;
        long long r=i;
        while(l<r){
            long long mid=(l+r)/2;
            if(b[i-1]-b[mid-1]>a[i]){
                l=mid+1;
            } else{
                r=mid;
            }
        }
        for(long long j=l; j<=i; j++){
            nxt[j][++totn[j]]=i;
        }
    }
    for(long long i=1; i<=n; i++){
        long long tmp=1;
        for(long long j=2; j<=totp[i]; j++){
            if(a[pre[i][j]]-(b[i]-b[pre[i][j]])>a[pre[i][tmp]]-(b[i]-b[pre[i][tmp]])){
                pre[i][++tmp]=pre[i][j];
            }
        }
        totp[i]=tmp;
        tmp=1;
        for(long long j=2; j<=totn[i]; j++){
            if(a[nxt[i][j]]-(b[nxt[i][j]-1]-b[i-1])>a[nxt[i][tmp]]-(b[nxt[i][tmp]-1]-b[i-1])){
                nxt[i][++tmp]=nxt[i][j];
            }
        }
        totn[i]=tmp;
    }
}
long long fin(long long l,long long r){
    long long lb=lower_bound(x+1,x+n+1,l+1)-x;
    long long rb=lower_bound(x+1,x+n+1,r)-x-1;
    //cout<<lb<<" "<<rb<<endl;
    return b[rb]-b[lb-1];
}
void clear(long long tn){
    for(long long i=1; i<=tn; i++){
        a[i]=0,b[i]=0,totn[i]=0,totp[i]=0,x[i]=0;
        memset(nxt[i],0,sizeof(nxt[i]));
        memset(pre[i],0,sizeof(pre[i]));
    }
}
int main(){
    ios::sync_with_stdio(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    long long C,T;
    cin>>C>>T;
    while(T--){
        
        cin>>n>>q;
        //if(T==100000-32)cout<<n<<" "<<q<<endl;
        for(long long i=1; i<=n; i++){
            cin>>a[i+1];
            //if(T==100000-32)cout<<a[i+1]<<" ";
            b[i+1]=b[i]+a[i+1];
        }
        //if(T==100000-32)cout<<endl;
        b[n+2]=b[n+1];
        x[1]=-1e9-1;
        for(long long i=1; i<=n; i++){
            cin>>x[i+1];
            //if(T==100000-32)cout<<x[i+1]<<" ";
        }
        //if(T==100000-32)cout<<endl;
        x[n+2]=1e9+1;
        n+=2;
        pred();
        //cout<<nxt[4][1]<<"_"<<nxt[4][2]<<endl;
        for(long long i=1; i<=q; i++){
            long long beg,y,t,ans=0;
            cin>>y>>beg>>t;
            //if(T==100000-32)cout<<y<<" "<<beg<<" "<<t<<endl;
            long long l=lower_bound(x+1,x+n+1,beg)-x-1;
            long long r=lower_bound(x+1,x+n+1,beg)-x;
            t=t+beg-x[l];
            long long d=1;
            while(1){
                //cout<<l<<" "<<r<<" "<<t<<" "<<d<<endl;
                if(d==1){
                    long long tl=1,tr=totn[l+1];
                    while(tl<tr){
                        long long mid=(tl+tr)/2;
                        //cout<<tl<<" "<<tr<<endl;
                        if(a[nxt[l+1][mid]]-(b[nxt[l+1][mid]-1]-b[l])>y&&nxt[l+1][mid]>=r){
                            tr=mid;
                        } else{
                            tl=mid+1;
                        }
                    }
                    if(a[nxt[l+1][tl]]-(b[nxt[l+1][tl]-1]-b[l])<=y||nxt[l+1][totn[l+1]]<r){
                        ans=fin(x[l],max(x[l]+t+1,x[r]));
                        break;
                    }
                    if(t<(x[nxt[l+1][tl]]-x[l])){
                        ans=fin(x[l],max(x[l]+t+1,x[r]));
                        break;
                    }
                    r=nxt[l+1][tl];
                    t=t-(x[r]-x[l]);
                } else{
                    long long tl=1,tr=totp[r-1];
                    while(tl<tr){
                        long long mid=(tl+tr)/2;
                        if(a[pre[r-1][mid]]-(b[r-1]-b[pre[r-1][mid]])>y&&pre[r-1][mid]<=l){
                            tr=mid;
                        } else{
                            tl=mid+1;
                        }
                    }
                    if(a[pre[r-1][tl]]-(b[r-1]-b[pre[r-1][tl]])<=y||pre[r-1][totp[r-1]]>l){
                        ans=fin(min(x[r]-t-1,x[l]),x[r]);
                        break;
                    }
                    if(pre[r-1][tl]==l){
                        ans=fin(x[l],x[r]);
                        break;
                    }
                    if(t<(x[r]-x[pre[r-1][tl]])){
                        ans=fin(min(x[r]-t-1,x[l]),x[r]);
                        break;
                    }
                    l=pre[r-1][tl];
                    t=t-(x[r]-x[l]);
                }
                d=!d;
            }
            cout<<ans+y<<" ";
        }
        clear(n);
        cout<<endl;
    }
    return 0;
}
/*
1 1
5 1
3 1 2 5 13 
-1000000000 -500000000 0 500000000 1000000000 
3 -499999999 3500000000
*/