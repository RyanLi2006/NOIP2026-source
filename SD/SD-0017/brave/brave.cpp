#include<bits/stdc++.h>
#define int long long
#define vint std::vector<int>
#define eb emplace_back
#define SZ(x) ((int)(x).size())
#define all(x) (x).begin(),(x).end()
#define pii std::pair<int,int>
#define fi first
#define se second
#define vpair std::vector<pii>
#define debug(...) fprintf(stderr,##__VA_ARGS__)

bool Mbe;

const int maxn=5e5+10;

int cid,T,n,q,a[maxn],x[maxn],s[maxn],f1[20][maxn],f2[20][maxn],lg[maxn];

int q1(int l,int r){
    int len=r-l+1;
    return std::max(f1[lg[len]][l],f1[lg[len]][r-(1<<lg[len])+1]);
}
int q2(int l,int r){
    int len=r-l+1;
    return std::max(f2[lg[len]][l],f2[lg[len]][r-(1<<lg[len])+1]);   
}

bool Men;

signed main(){
    debug("%.6lfMB\n",(&Mbe-&Men)/1048576.0);
    std::ios::sync_with_stdio(false),std::cin.tie(0);
    freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
    lg[0]=-1;
    for(int i=1;i<maxn;i++)lg[i]=lg[i>>1]+1;
    std::cin>>cid>>T;
    while(T--){
        std::cin>>n>>q;
        for(int i=1;i<=n;i++)std::cin>>a[i],s[i]=s[i-1]+a[i],f1[0][i]=a[i]-s[i-1],f2[0][i]=a[i]+s[i];
        for(int i=1;i<=n;i++)std::cin>>x[i];
        x[0]=-1e16,x[n+1]=1e16;
        for(int j=1;j<20;j++)
            for(int i=1;i+(1<<j)-1<=n;i++)
                f1[j][i]=std::max(f1[j-1][i],f1[j-1][i+(1<<(j-1))]),
                f2[j][i]=std::max(f2[j-1][i],f2[j-1][i+(1<<(j-1))]);
        while(q--){
            int b,pos,t,dir=1;
            std::cin>>b>>pos>>t;
            int l,r;
            if(x[n]>pos)r=std::upper_bound(x+1,x+n+1,pos)-x;
            else r=n+1;
            if(x[1]<pos)l=std::upper_bound(x+1,x+n+1,pos)-x-1;
            else l=0;
            int cnt=0;
            while(t>0){
                cnt++;
                if(l!=0&&r!=n+1&&b<a[l]&&b<a[r])break;
                if(dir==1){
                    if(r==n+1)break;
                    int ed=r-1;
                    for(int j=19;~j;j--)if(ed+(1<<j)<=n&&f1[j][ed+1]<=b-s[r-1])ed+=(1<<j);
                    ed++;
                    if(x[ed]-pos<=t){
                        t-=(x[ed]-pos);
                        b+=s[ed-1]-s[r-1];
                        pos=x[ed];
                        dir=-1;
                        r=ed;
                        continue;
                    }
                    if(x[r]-pos>t)ed=r-1;
                    else ed=std::upper_bound(x+1,x+n+1,pos+t)-x-1;
                    b+=s[ed]-s[r-1];
                    break;
                }
                if(dir==-1){
                    if(l==0)break;
                    int bg=l+1;
                    for(int j=19;~j;j--)if(bg-(1<<j)>0&&f2[j][bg-(1<<j)]<=b+s[l])bg-=(1<<j);
                    bg--;
                    if(pos-x[bg]<=t){
                        t-=(pos-x[bg]);
                        b+=s[l]-s[bg];
                        pos=x[bg];
                        dir=1;
                        l=bg;
                        continue;
                    }
                    if(x[l]<pos-t)bg=l+1;
                    else bg=std::lower_bound(x+1,x+n+1,pos-t)-x;
                    b+=s[l]-s[bg-1];
                    break;
                }
            }
            printf("%lld",b);
            if(q)printf(" ");
        }
        puts("");
    }
    debug("%.6lfms\n",1e3*clock()/CLOCKS_PER_SEC);
}