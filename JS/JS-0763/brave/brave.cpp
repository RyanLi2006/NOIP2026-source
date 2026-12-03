#include<iostream>
#include<cstring>
#include<algorithm>
#include<cmath>
using namespace std;
long long c,T;
long long n,q;
long long a[500050],x[500050],pre[100050];
long long fa1[500050],fa2[500050];
long long find1(long long x){
    if(x==fa1[x]){
        return x;
    }
    return fa1[x]=find1(fa1[x]);
}
long long find2(long long x){
    if(x==fa2[x]){
        return x;
    }
    return fa2[x]=find2(fa2[x]);
}
struct node{
    long long b,y,r;
    long long id,ans;
}t[100050];
long long res[100050];
bool cmp(node q,node p){
    return q.b<p.b;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(long long i=1; i<=n; i++){
            cin>>a[i];
            pre[i]=pre[i-1]+a[i];
        }
        for(long long i=1; i<=n; i++){
            cin>>x[i];
        }
        x[0]=-1e18;x[n+1]=1e18;
        a[0]=1e18;a[n+1]=1e18;
        for(long long Q=1; Q<=q; Q++){
            long long b,y,r;
            cin>>b>>y>>r;//gongji,zuobiao,time
            t[Q].b=b,t[Q].y=y,t[Q].r=r,t[Q].id=Q;
            if(c<=9){
                for(long long i=0; i<=n+1; i++){
                    fa1[i]=i;
                    fa2[i]=i;
                }
                long long l=1,R=n+1,ans=-1;
                while(l<=R){
                    long long mid=(l+R)/2;
                    if(x[mid]>=y){
                        R=mid-1;
                        ans=mid;
                    }
                    else{
                        l=mid+1;
                    }
                }
                r-=(x[ans]-y);
                long long pos=ans,CNT=0;
                bool v=0;//0zheng,1fan
                while(r>=0){
                    if(a[pos]<=b){
                        b+=a[pos];
                        fa1[pos]=find1(pos+1);
                        fa2[pos]=find2(pos-1);
                    }
                    else{
                        v^=1;
                    }
                    if(a[find1(pos+1)]>b&&a[find2(pos-1)]>b){
                        break;
                    }
                    long long last=pos;
                    if(v==0) pos=find1(pos+1);
                    else pos=find2(pos-1);
                    r-=(abs(x[pos]-x[last]));
                    CNT++;
                    if(CNT>=n) break;
                }
                cout<<b<<' ';
            }
        }
        if(c>=15&&c<=17){
            sort(t+1,t+q+1,cmp);
            long long pos=0;
            for(long long i=1; i<=q; i++){
                long long b=t[i].b,y=t[i].y,r=t[i].r;
                if(r<x[pos]-y){
                    long long l=1,R=n,ans=-1;
                    while(l<=R){
                        long long mid=(l+R)/2;
                        if(x[mid]<=y+r){
                            l=mid+1;
                            ans=mid;
                        }
                        else{
                            R=mid-1;
                        }
                    }
                    res[t[i].id]=b+pre[ans];
                    continue;
                }
                b+=pre[pos];
                while(r>=x[pos+1]-y&&b>=a[pos+1]){
                    b+=a[pos+1];
                    pos++;
                }
                res[t[i].id]=b;
            }
            for(long long i=1; i<=q; i++){
                cout<<res[i]<<' ';
            }
        }
        cout<<endl;
    }
    return 0;
}
//48?
