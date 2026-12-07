#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int pos[N],a[N];
int n,q;
int Q_rd(){
    int res=0,f=1;
    char c=getchar();
    while(c<'0'||'9'<c){
        if(c=='-')f=-1;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        res=(res<<1)+(res<<3)+c-'0';
        c=getchar();
    }
    return res*f;
}
void solve(int id){
    n=Q_rd(),q=Q_rd();
    for(int i=0;i<=n+1;i++)pos[i]=a[i]=0;
    for(int i=1;i<=n;i++)a[i]=Q_rd();
    for(int i=1;i<=n;i++)pos[i]=Q_rd();
    //for(int i=1;i<=n;i++)printf("%lld\n",pos[i]);
    /*if(id==8199){
        printf("%lld %lld\n",n,q);
        for(int i=1;i<=n;i++)printf("%lld ",a[i]);
        printf("\n");
        for(int i=1;i<=n;i++)printf("%lld ",pos[i]);
        printf("\n");
    }*/
    while(q--){
        int cnt=0;
        int atk=Q_rd(),st=Q_rd(),tim=Q_rd();
        //if(id!=8199)continue;
        //printf("\n%lld %lld %lld::",atk,st,tim);
        int fst=lower_bound(pos+1,pos+1+n,st)-pos;
        if(fst==n+1){
            if(q)printf("%lld ",atk);
            else printf("%lld",atk);
            continue;
        }
        int l=fst-1,r=fst,dir=1,now=st;
        while(1){
            //printf("now::%lld %lld %lld %lld\n",l,r,atk,tim);
            cnt++;
            if(dir==1){
                if(r>n)break;
                if(abs(pos[r]-now)>tim)break;
                tim-=pos[r]-now,now=pos[r];
                if(a[r]<=atk)r,atk+=a[r++];
                else dir=-1;
            }else{
                if(l<1)break;
                if(abs(now-pos[l])>tim)break;
                tim-=now-pos[l],now=pos[l];
                if(a[l]<=atk)l,atk+=a[l--];
                else dir=1;
            }
            if(cnt>n*3)break;
        }
        if(q)printf("%lld ",atk);
        else printf("%lld",atk);
    }
    //if(id!=8199)return;
    printf("\n");
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c=Q_rd(),t=Q_rd();
    for(int i=1;i<=t;i++){
        solve(i);
    }
    return 0;
}
