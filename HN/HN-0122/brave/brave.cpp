#include<bits/stdc++.h>
#define ll long long
#define ls1 tr[p][0]
#define rs1 tr[p][1]
#define ls2 tr2[p][0]
#define rs2 tr2[p][1]
using namespace std;
const int N=1e6+10;
bool A1;
ll c,t,n,q,cnt,tot1,tot2,tt;
ll a[N],b[N],ps[N],sump[N],sums[N],ans[N];
int inf=1e8;
int root[N],root2[N];
int tr[N*25][2],tr2[N*25][2];
int pos[N*25],pos2[N*25];
bool A2;
void Clear(){
    for(int i=0;i<=n;i++) sump[i]=sums[i]=0;
    for(int i=0;i<=tot1;i++) tr[i][0]=tr[i][1]=pos[i]=0;
    for(int i=0;i<=tot2;i++) tr2[i][0]=tr2[i][1]=pos2[i]=0;
    for(int i=1;i<=n;i++) root[i]=root2[i]=0;
    tot1=0;tot2=0;cnt=0;
    return;
}
inline void push_up1(int p){pos[p]=min(pos[ls1],pos[rs1]);return;}
inline void push_up2(int p){pos2[p]=max(pos2[ls2],pos2[rs2]);return;}
inline void update1(int &p,int lst,int l,int r,int x,int k){
    if(p==0) p=++tot1,pos[p]=inf;
    if(l==r){pos[p]=k;return;}
    int mid=(l+r)>>1;
    if(x<=mid){
        rs1=tr[lst][1];
        update1(ls1,tr[lst][0],l,mid,x,k);
    }
    else{
        ls1=tr[lst][0];
        update1(rs1,tr[lst][1],mid+1,r,x,k);
    }
    push_up1(p);
    return;
}
inline void update2(int &p,int lst,int l,int r,int x,int k){
    if(p==0) p=++tot2;
    if(l==r){pos2[p]=k;return;}
    int mid=(l+r)>>1;
    if(x<=mid){
        rs2=tr2[lst][1];
        update2(ls2,tr2[lst][0],l,mid,x,k);
    }
    else{
        ls2=tr2[lst][0];
        update2(rs2,tr2[lst][1],mid+1,r,x,k);
    }
    push_up2(p);
    return;
}
inline int query1(int p,int l,int r,int x){
    int res=0;
    if(l==r){return pos[p];}
    int mid=(l+r)>>1;
    if(x<=mid) res=min(pos[rs1],query1(ls1,l,mid,x));
    else res=query1(rs1,mid+1,r,x);
    return res;
}
inline int query2(int p,int l,int r,int x){
    int res=0;
    if(l==r){return pos2[p];}
    int mid=(l+r)>>1;
    if(x<=mid) res=max(pos2[rs2],query2(ls2,l,mid,x));
    else res=query2(rs2,mid+1,r,x);
    return res;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;pos[0]=inf;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) sump[i]=sump[i-1]+a[i],b[++cnt]=2*a[i]-sump[i];
        for(int i=n;i>=1;i--) sums[i]=sums[i+1]+a[i],b[++cnt]=2*a[i]-sums[i];
        sort(b+1,b+cnt+1);
        cnt=unique(b+1,b+cnt+1)-b-1;
        for(int i=1;i<=n;i++) cin>>ps[i];
        for(int i=n;i>=1;i--){
            int op=lower_bound(b+1,b+cnt+1,2ll*a[i]-sump[i])-b;
            update1(root[i],root[i+1],1,cnt,op,i);
        }
        for(int i=1;i<=n;i++){
            int op=lower_bound(b+1,b+cnt+1,2ll*a[i]-sums[i])-b;
            update2(root2[i],root2[i-1],1,cnt,op,i);
        }
        for(int i=1;i<=q;i++){
            long long B,y,tim,l,r,fs=1,ze=0;
            cin>>B>>y>>tim;
            l=lower_bound(ps+1,ps+n+1,y)-ps-1;
            r=l+1;
            if(r>n){ans[i]=B;continue;}
            while(tim>0){
                if(fs==1){
                    int op=lower_bound(b+1,b+cnt+1,B-sump[r-1]+1)-b;
                    int w;
                    if(op<=cnt) w=query1(root[r],1,cnt,op);
                    else w=inf;
                    if(w==inf){
                        if(ps[n]-y>tim){
                            int yp=lower_bound(ps+1,ps+n+1,y+tim+1)-ps-1;
                            B+=max(sump[yp]-sump[r-1],0ll);
                        }
                        else B+=(sump[n]-sump[r-1]);
                        break;                 
                    }
                    if(r==w) ze++,tim-=(ps[w]-y),y=ps[w];
                    else{
                        if(ps[w]-y>tim){
                            int yp=lower_bound(ps+1,ps+n+1,y+tim+1)-ps-1;
                            B+=max(sump[yp]-sump[r-1],0ll);
                            break;
                        }
                        else{
                            tim-=(ps[w]-y);y=ps[w];
                            B+=max(sump[w-1]-sump[r-1],0ll);
                            r=w;
                        }
                    }
                }
                else{
                    if(l==0) break;
                    int op=lower_bound(b+1,b+cnt+1,B-sums[l+1]+1)-b;
                    int w;
                    if(op<=cnt) w=query2(root2[l],1,cnt,op);
                    else w=0;
                    if(w==0){
                        if(ps[1]<y-tim){
                            int yp=lower_bound(ps+1,ps+n+1,y-tim)-ps;
                            B+=max(sums[yp]-sums[l+1],0ll);
                        }
                        else B+=max(sums[1]-sums[l+1],0ll);
                        break;          
                    }
                    if(w==l) ze++,tim-=(y-ps[w]),y=ps[w];
                    else{
                        if(ps[w]<y-tim){
                            int yp=lower_bound(ps+1,ps+n+1,y-tim)-ps;
                            B+=max(sums[yp]-sums[l+1],0ll);
                            break;
                        }
                        else{
                            tim-=(y-ps[w]);y=ps[w];
                            B+=max(sums[w+1]-sums[l+1],0ll);
                            l=w;
                        }
                    }
                }
                if(ze>=2) break;
                fs^=1;
            }
            ans[i]=B;
        }
        for(int i=1;i<=q;i++) cout<<ans[i]<<' ';cout<<"\n";
        Clear();
    }
    return  0;
}