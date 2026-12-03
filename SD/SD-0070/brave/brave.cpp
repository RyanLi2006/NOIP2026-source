#include <bits/stdc++.h>
using namespace std;
using u8=uint8_t;
using u32=uint32_t;
using i32=int32_t;
using u64=uint64_t;
using i64=int64_t;

#define FOR(i,a,b) for(u32 i=a;i<=(b);i++)
#define REP(i,a,b) for(u32 i=a;i<(b);i++)
#define RFOR(i,a,b) for(u32 i=(a)+1;i-->(b);)

//istream &fin=cin;
//ostream &fout=cout;
ifstream fin("brave.in");
ofstream fout("brave.out");
#define debug(...) fprintf(stderr,__VA_ARGS__)

u32 tid;

constexpr u32 kN=500'005,kL=19;
u32 n,q;
i64 a[kN],x[kN],ans[kN],sum[kN];
struct Inquiry{
    i64 att,time,i;
    u32 l,r;
}iq[kN];
i64 nat1[kL][kN],nat2[kL][kN];

i64 query(i64 (&nat)[kL][kN],u32 l,u32 r){
    u32 k=31-__builtin_clz(r-l+1);
    return max(nat[k][l],nat[k][r-(1<<k)+1]);
}
void test_case(u32 ca){
    fin>>n>>q;
    // debug("testcase n=%u q=%u\n",n,q);
    FOR(i,1,n){
        fin>>a[i];
        sum[i]=sum[i-1]+a[i];
        nat1[0][i]=a[i]-sum[i-1];
        nat2[0][i]=a[i]+sum[i];
    }
    REP(i,1,kL){
        for(u32 j=1;j+(1<<i)-1<=n;j++){
            nat1[i][j]=max(nat1[i-1][j],nat1[i-1][j+(1<<(i-1))]);
            nat2[i][j]=max(nat2[i-1][j],nat2[i-1][j+(1<<(i-1))]);
        }
    }
    x[0]=INT_MIN;
    FOR(i,1,n){
        fin>>x[i];
    }
    // if(ca==222){
    //     debug("%u %u\n",n,q);
    //     FOR(i,1,n){
    //         debug("%ld%c",a[i]," \n"[i==n]);
    //     }
    //     FOR(i,1,n){
    //         debug("%ld%c",x[i]," \n"[i==n]);
    //     }
    // }
    // debug("read x\n");
    u32 cq=0;
    FOR(i,1,q){
        i64 pos;
        fin>>iq[i].att>>pos>>iq[i].time;
        // if(ca==222){
        //     debug("%ld %ld %ld\n",iq[i].att,pos,iq[i].time);
        // }
        i64 p=lower_bound(x+1,x+n+1,pos)-x;
        if(p==n+1||x[p]-pos>iq[i].time){
            ans[i]=iq[i].att;
            continue;
        }
        iq[i].time+=pos-x[p-1];
        iq[i].r=p;
        iq[i].l=p-1;
        iq[i].i=i;
        iq[++cq]=iq[i];
    }
    bool to_right=1,first=1;
    while(cq){
        u32 new_cq=0;
        if(to_right){
            FOR(i,1,cq){
                u32 l=iq[i].l,r=iq[i].r;
                u32 lo=r,hi=n+1;
                while(lo<hi){
                    u32 mid=(lo+hi)>>1;
                    if(iq[i].att-sum[l]<query(nat1,r,mid)){
                        hi=mid;
                    }else{
                        lo=mid+1;
                    }
                }
                r=hi;
                // while(r<=n&&iq[i].att-sum[l]>=a[r]-sum[r-1]){
                //     r++;
                // }
                if(r>n||x[r]-x[l]>iq[i].time){
                    u32 p=upper_bound(x+1,x+n+1,x[l]+iq[i].time)-x-1;
                    if(p<iq[i].r){
                        p=iq[i].r-1;
                    }
                    iq[i].att+=sum[p]-sum[l];
                    ans[iq[i].i]=iq[i].att;
                    continue;
                }
                if(!first&&r==iq[i].r){
                    ans[iq[i].i]=iq[i].att+sum[r-1]-sum[l];
                    continue;
                }
                iq[i].r=r;
                iq[i].time-=x[r]-x[l];
                iq[++new_cq]=iq[i];
            }
        }else{
            FOR(i,1,cq){
                u32 l=iq[i].l,r=iq[i].r;
                u32 lo=0,hi=l;
                while(lo<hi){
                    u32 mid=(lo+hi+1)>>1;
                    if(iq[i].att+sum[r-1]<query(nat2,mid,l)){
                        lo=mid;
                    }else{
                        hi=mid-1;
                    }
                }
                l=hi;
                // while(l&&iq[i].att+sum[r-1]>=a[l]+sum[l]){
                //     l--;
                // }
                if(l==0||x[r]-x[l]>iq[i].time){
                    u32 p=lower_bound(x+1,x+n+1,x[r]-iq[i].time)-x;
                    if(p>iq[i].l){
                        p=iq[i].l+1;
                    }
                    // debug("att=%ld p=%u\n",iq[i].att,p);
                    iq[i].att+=sum[r-1]-sum[p-1];
                    ans[iq[i].i]=iq[i].att;
                    continue;
                }
                if(!first&&l==iq[i].l){
                    ans[iq[i].i]=iq[i].att+sum[r-1]-sum[l];
                    continue;
                }
                iq[i].l=l;
                iq[i].time-=x[r]-x[l];
                iq[++new_cq]=iq[i];
            }
        }
        cq=new_cq;
        to_right^=1;
        if(to_right){
            first=0;
        }
    }
    FOR(i,1,q){
        fout<<ans[i]<<" \n"[i==q];
    }
}
int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    u32 t;
    fin>>tid>>t;
    FOR(ca,1,t){
        test_case(ca);
    }
}
// 10:18 pass brave9
