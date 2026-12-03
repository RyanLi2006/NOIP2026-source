#include<bits/stdc++.h>
using namespace std;
const int maxn=5e6+5;
struct qur{
    long long b,y,r;
    int id,gid;
    long long ans;
};
long long rdll(){
    int c=getchar(),f=1;
    long long k=0;
    for(;!isdigit(c);c=getchar())if(c=='-')f=-1;
    for(;isdigit(c);c=getchar())k=k*10+(c^48);
    return k*f;
}
void wtll(long long x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9)wtll(x/10);
    putchar(x%10+'0');
    return;
}
bool cmp1(qur a, qur b){
    return a.y<b.y;
}
bool cmp2(qur a,qur b){
    return a.id<b.id;
}
int c,T,n,q;
int x[maxn],a[maxn],aft_lar[maxn],bef_lar[maxn];
long long pr[maxn],su[maxn],low_r[maxn],low_l[maxn];
qur lst[maxn];
int main(){
    //freopen("brave.in","r",stdin);
    //freopen("brave.out","w",stdout);
    c=rdll(),T=rdll();
    while(T--){
        n=rdll(),q=rdll();
        for(int i=1;i<=n;i++)a[i]=rdll();
        for(int i=1;i<=n;i++)x[i]=rdll();
        x[0]=-1e9-5;
        x[n+1]=1e9+5;
        for(int i=1;i<=n;i++)pr[i]=pr[i-1]+a[i];
        for(int i=n;i>=1;i--)su[i]=su[i+1]+a[i];
        low_r[1]=a[1],low_l[n]=a[n];
        for(int i=2;i<=n;i++){
            low_r[i]=a[i]-pr[i-1];
        }
        for(int i=n;i>=1;i--){
            low_l[i]=a[i]-su[i+1];
        }
        for(int i=1;i<=q;i++){
            lst[i].b=rdll(),lst[i].y=rdll(),lst[i].r=rdll();
            lst[i].id=i;
        }
        for(int i=n;i>=1;i--){
            low_l[i]=a[i]-su[i+1];
        }
        sort(lst+1,lst+q+1,cmp1);
        int cur=0;
        for(int i=1;i<=q;i++){
            //cout<<i<<endl;
            long long b=lst[i].b,y=lst[i].y,r=lst[i].r;
            while(x[cur]<lst[i].y)cur++;
            lst[i].ans=b;
            if(cur==n+1)continue;
            r-=x[cur]-y;
            bool dir=1,fst=1;
            int llim=cur-1,rlim=cur,pos=cur;
            while(r>0){
                //cout<<llim<<' '<<rlim<<' '<<pos<<' '<<cur<<' '<<b<<' '<<r<<endl;
                if(dir){
                    int ed=rlim;
                    while(low_r[ed]+pr[cur-1]<=b && ed<=n)++ed;
                    //cout<<"ed: "<<ed<<endl;
                    if(ed==rlim && !fst)break;
                    if(x[ed]-x[pos]<=r){
                        r-=x[ed]-x[pos];
                        b+=pr[ed-1]-pr[rlim-1];
                        pos=rlim=ed;
                        dir=0;
                        if(fst)fst=0;
                    }
                    else{
                        if(r<x[rlim]-x[pos])break;
                        int L=rlim,R=ed-1,rc;
                        while(L<R){
                            int mid=(L+R)/2;
                            if(x[mid]-x[pos]<=r){
                                rc=mid;
                                L=mid+1;
                            }
                            else R=mid-1;
                        }
                        b+=pr[rc]-pr[rlim-1];
                        break;
                    }
                }
                else{
                    int ed=llim;
                    while(low_l[ed]+su[cur]<=b && ed>=1)--ed;
                    //cout<<"ed: "<<ed<<endl;
                    if(ed==llim)break;
                    if(x[pos]-x[ed]<=r){
                        r-=x[pos]-x[ed];
                        b+=su[ed+1]-su[llim+1];
                        pos=llim=ed;
                        dir=1;
                    }
                    else{
                        if(r<x[pos]-x[llim])break;
                        int L=llim,R=ed+1,rc;
                        while(L<R){
                            int mid=(L+R)/2;
                            if(x[pos]-x[mid]<=r){
                                rc=mid;
                                R=mid-1;
                            }
                            else L=mid+1;
                        }
                        b+=su[rc]-su[llim+1];
                        break;
                    }
                }
            }
            lst[i].ans=b;
        }
        sort(lst+1,lst+q+1,cmp2);
        for(int i=1;i<=q;i++){
            wtll(lst[i].ans);
            putchar(' ');
        }
        putchar('\n');
    }
    return 0;
}
