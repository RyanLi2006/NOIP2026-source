#include<bits/stdc++.h>
using namespace std;
struct node{
    int pos,v,id;
}a[500010];
struct query{
    int pos,v,nv,id;
    long long t;
}q[500010];
int b[500010],dp1[500010],dp2[500010],sum1[500010],sum2[500010],aid[500010];
bool cmp(node n1,node n2){
    return n1.pos<n2.pos;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,Q;
        cin>>n>>Q;
        for(int i=1;i<=n;i++) cin>>a[i].v;
        for(int i=1;i<=n;i++) cin>>a[i].pos;
        sort(a+1,a+1+n,cmp);
        for(int i=1;i<=n;i++) b[i]=a[i].pos;
        for(int i=1;i<=Q;i++) cin>>q[i].v>>q[i].pos>>q[i].t;
        for(int i=1;i<=Q;i++) b[n+i]=q[i].pos;
        sort(b+1,b+1+n+Q);
        for(int i=1;i<=n;i++) a[i].id=lower_bound(b+1,b+1+n+Q,a[i].pos)-b,aid[i]=a[i].id;
        for(int i=1;i<=Q;i++) q[i].id=lower_bound(b+1,b+1+n+Q,q[i].pos)-b;
        for(int i=1;i<=n;i++) dp1[i]=a[i].v-sum1[i-1],sum1[i]=sum1[i-1]+a[i].v;
        dp2[n+1]=sum2[n+1]=0;
        for(int i=n;i>=1;i--) dp2[i]=a[i].v-sum2[i+1],sum2[i]=sum2[i+1]+a[i].v;
        //for(int i=1;i<=n;i++) cout<<sum2[i]<<" ";
        //cout<<"\n";
        for(int i=1;i<=Q;i++){
            int x=lower_bound(aid+1,aid+2+n,q[i].id)-aid;
            int ans=q[i].v;
            if(x<=n){
                q[i].nv=q[i].v-sum1[x-1];
                //cout<<q[i].nv<<" ";
                int p=0;
                bool flag=0;
                for(int j=x;j<=n;j++){
                   if(a[j].pos-q[i].pos>q[i].t){
                       break;
                    }
                    if(dp1[j]>q[i].nv){
                        flag=1;
                        break;
                    }
                    p=j;
                }
                ans+=max(sum1[p]-sum1[x-1],0);
                if(p) q[i].t-=max(0,a[p].pos-q[i].pos)*2,q[i].v=ans;
                if(!flag){
                    cout<<ans<<" ";
                    continue;
                }
            }
            if(x>1){
                int p=0;
                q[i].nv=q[i].v-sum2[x];
                for(int j=x-1;j>=1;j--){
                    if(q[i].pos-a[j].pos>q[i].t) break;
                    if(dp2[j]>q[i].nv) break;
                    p=j;
                }
                if(p) ans+=sum2[p]-sum2[x];
            }
            cout<<ans<<" ";
        }
        cout<<"\n";
    }
    return 0;
}