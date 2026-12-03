#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
struct Monster{
    int pa,sa,x,s[2];
}a[N];
int c,T,n,Q,mx[2][25][N],p[N],w[100];
int read(){
    char c=getchar();
    while(c!='-'&&(c<'0'||c>'9')) c=getchar();
    int op=1;
    if(c=='-') op=-1,c=getchar();
    int res=0;
    while(c>='0'&&c<='9'){
        res=res*10+(c-'0');
        c=getchar();
    }
    return res*op;
}
void write(int num){
    int tot=0;
    while(num) w[++tot]=num%10,num/=10;
    for(int i=tot;i>=1;i--) putchar('0'+w[i]);
    return;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(); T=read();
    while(T--){
        // cc++;
        n=read(); Q=read();
        for(int i=1;i<=n;i++) a[i].pa=read(),a[i].sa=a[i].pa;
        for(int i=1;i<=n;i++) a[i].x=read(),p[i]=a[i].x;
        // if(cc==47){
        //     cout<<n<<" "<<Q<<endl;
        //     for(int i=1;i<=n;i++) cout<<a[i].pa<<" ";
        //     cout<<endl;
        //     for(int i=1;i<=n;i++) cout<<a[i].x<<" ";
        //     cout<<endl;
        // }
        // memset(mx,0xf3,sizeof mx);
        for(int i=1;i<=n;i++){
            a[i].s[0]=a[i-1].s[0]+a[i].pa;
            a[i].pa-=a[i-1].s[0]; mx[0][0][i]=a[i].pa;
        }
        for(int i=n;i>=1;i--){
            a[i].s[1]=a[i+1].s[1]+a[i].sa;
            a[i].sa-=a[i+1].s[1]; mx[1][0][i]=a[i].sa;
        }
        for(int i=1;i<=20;i++){
            for(int j=1;j<=n+1;j++)
                if(j+(1<<i)<=n+1) mx[0][i][j]=max(mx[0][i-1][j],mx[0][i-1][j+(1<<(i-1))]);
            for(int j=1;j<=n+1;j++)
                if(j-(1<<i)>=0) mx[1][i][j]=max(mx[1][i-1][j],mx[1][i-1][j-(1<<(i-1))]);
        }
        while(Q--){
            int b=read(),y=read();
            long long r=read();
            // if(cc==47){
            //     cout<<b<<" "<<y<<" "<<r<<endl;
            // }
            int nw=lower_bound(p+1,p+n+1,y)-p;
            int nb=b,op=0,ny=y,rr=nw-1,ll=nw;
            long long nr=0;
            bool can=1;
            // printf("nw=%d nb=%d ny=%d nr=%d | ll=%d rr=%d || op=%d\n",nw,nb,ny,nr,ll,rr,op);
            while(1){
                int tmp=nw;
                for(int i=20;i>=0;i--){
                    int to=tmp+(op==0?1:-1)*(1<<i);
                    // cout<<tmp<<" "<<to<<" "<<mx[op][i][tmp]<<" "<<(nb-a[nw+(op==0?-1:1)].s[op])<<endl;
                    if(to>=0&&to<=n+1&&mx[op][i][tmp]<=nb-a[nw+(op==0?-1:1)].s[op]) 
                        tmp=tmp+(op==0?1:-1)*(1<<i); 
                }
                if(nr+abs(a[tmp+(op==0?-1:1)].x-ny)>=r){
                    tmp=tmp+(op==0?-1:1);
                    // cout<<111<<" "<<tmp<<endl;
                    if(op==0){
                        int ret=upper_bound(p+1,p+n+1,ny+r-nr)-p-1;
                        rr=max(rr,min(tmp,ret)),ll=min(ll,nw);
                    }
                    if(op==1){
                        int ret=lower_bound(p+1,p+n+1,ny-(r-nr))-p;
                        ll=min(ll,max(tmp,ret)),rr=max(rr,nw);
                    }
                    break;
                }
                nr+=abs(a[tmp].x-ny); ny=a[tmp].x;
                tmp+=(op==0?-1:1);
                // cout<<tmp<<endl;
                bool c1=0;
                if(!op)c1=(tmp>rr),rr=max(rr,tmp),nw=ll-1;
                if(op) c1=(tmp<ll),ll=min(ll,tmp),nw=rr+1;
                nb=b+a[rr].s[0]-a[ll-1].s[0];
                if(!can&&!c1) break;
                if(op==0&&rr>=n) break;
                if(op==1&&ll<=1) break;
                op^=1; can=c1;
            // printf("nw=%d nb=%d ny=%d nr=%d | ll=%d rr=%d || op=%d\n",nw,nb,ny,nr,ll,rr,op);                
            }
            // cout<<rr<<" "<<ll-1<<endl;
            write(b+a[rr].s[0]-a[ll-1].s[0]); putchar(' ');
        }
        puts("");
    }
    return 0;
}