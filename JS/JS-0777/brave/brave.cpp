#include<bits/stdc++.h>
using namespace std;
int c;
long long nxt[600004];
long long tag[600004];
long long pre[600004];
long long a[600004];
long long x[600004];
long long sum[600004];
long long wall[600004];
long long l,r;
int n,q;
void era(int id){
    pre[nxt[id]]=pre[id];
    nxt[pre[id]]=nxt[id];
}
long long ch(long long b,long long y,long long r){
    long long t=0;
    int i=1;
    while(x[i]<y&&i<=n){
        i++;
    }
    int p=0;
    t+=abs(x[i]-y);
    y=x[i];
    int face=1;
    while(t<=r&&i!=n+1&&i!=0){
        if(b>=a[i]){
           b+=a[i];
           era(i);
           if(face==1){
                i=nxt[i];
           }else{
               i=pre[i];
           }
        }else{
            if(b==tag[i]){
                return b;
            }
            tag[i]=b;
            if(face==1){
                i=pre[i];
            }else{
                i=nxt[i];
            }
            face^=1;
        }

        t+=abs(x[i]-y);
        y=x[i];
    }
    return b;
}
long long Sch(long long b,long long y,long long r){
    long long t=0;
    long long i=upper_bound(x+1,x+n+1,y)-x;
    int p=0;
    t+=abs(x[i]-y);
    y=x[i];
    int face=1;
    while(t<=r&&i!=n+1&&i!=0){
        r=max(r,i+1);
        l=min(l,i-1);
        if(b>=30){
            long long rest=r-t;
            long long j;
            if(face==0){
                j=lower_bound(x+1,x+n+1,y-rest)-x-1;
//                cout<<"\n"<<j<<' '<<b<<' '<<rest<<' '<<i<<"!\n";
                return b+sum[i]-sum[j];
            }else{
                j=upper_bound(x+1,x+n+1,y+rest)-x-1;
//                cout<<"\n"<<j<<' '<<b<<' '<<rest<<' '<<i<<"!\n";
                return b+sum[j]-sum[i]+a[i];
            }
        }
        if(b>=a[i]){
           b+=a[i];
           era(i);

           if(face==1){
                i=nxt[i];
           }else{
               i=pre[i];
           }
        }else{
            if(b==tag[i]){
                return b;
            }
            tag[i]=b;
            r=max(r,i+1);
            l=min(l,i-1);
            if(face==1){
                i=pre[i];
            }else{
                i=nxt[i];
            }
            face^=1;
        }

        t+=abs(x[i]-y);
        y=x[i];
    }
    return b;
}
void subtask1(){
    while(q--){
        for(int i=0;i<=n+1;i++){
            pre[i]=i-1;
            nxt[i]=i+1;
            tag[i]=0;
        }
        long long b,y,r;
        cin>>b>>y>>r;
        cout<<ch(b,y,r)<<' ';
    }
}
void subtask2(){
    sum[0]=0;
    for(int i=1;i<=n;i++){
            sum[i]=sum[i-1]+a[i];
    }
    sum[n+1]=0;
    l=0;
    r=n+1;
    while(q--){

        for(int i=max(l,0LL);i<=r;i++){
            pre[i]=i-1;
            nxt[i]=i+1;
            tag[i]=0;
        }
        l=n+1;
        r=0;
        long long b,y,rr;
        cin>>b>>y>>rr;
        cout<<Sch(b,y,rr)<<' ';
    }
}
void subtask3(){
    sum[0]=0;
    wall[0]=-1;
    for(int i=1;i<=n;i++){
        sum[i]=sum[i-1]+a[i];
        wall[i]=a[i]-sum[i-1];
        wall[i]=max(wall[i],wall[i-1]);
    }
    while(q--){
        long long b,y,r;
        cin>>b>>y>>r;
        long long farthest=y+r;
        long long i=upper_bound(x+1,x+n+1,farthest)-x-1;
        long long j=upper_bound(wall+1,wall+n+1,b)-wall-1;
        cout<<b+sum[min(i,j)]<<' ';
    }
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    if(c<=9){
        subtask1();
        cout<<"\n";
        return ;
    }
    if(c<=12){
        subtask2();
        cout<<"\n";
        return ;
    }
    if(c>=15&&c<=17){
        subtask3();
        cout<<"\n";
        return ;
    }
    subtask1();
    cout<<"\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);/////!!!!!!!!!
    freopen("brave.out","w",stdout);
    int T;
    cin>>c>>T;
    while(T--){
        solve();
    }
    return 0;
}
