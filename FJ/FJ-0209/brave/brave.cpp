#include <bits/stdc++.h>
using namespace std;using tp=long long;
#define For(i,l,r) for(tp i=l;i<=r;++i)
#define FoR(i,r,l) for(tp i=r;i>=l;--i)
#define pb emplace_back
#define pf emplace_front
#define ppb pop_back
#define ppf pop_front
#define gp make_pair
#define fr first
#define sd second
#define SIZ(G) tp(G.size())
#define ALL(G) G.begin(),G.end()
inline tp read(){
    tp x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9')ch=='-'?f=-1:0,ch=getchar();
    while(ch>='0'&&ch<='9')x=(x<<1)+(x<<3)+ch-'0',ch=getchar();
    return x*f;
}inline bool write(tp x,char ch='\n'){return printf("%lld",x),putchar(ch),true;}
constexpr tp N=1000100;
struct Query{tp b,y,r;}q[N];
tp c,t,n,qry;tp a[N],x[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read();t=read();
    For(kkk,1,t){
        n=read();qry=read();
        For(i,1,n)a[i]=read();
        For(i,1,n)x[i]=read();
        For(i,1,qry)q[i].b=read(),q[i].y=read(),q[i].r=read();
        // if(kkk==49976){
        //     write(n,' ');write(qry);
        //     For(i,1,n)write(a[i],i==n?'\n':' ');
        //     For(i,1,n)write(x[i],i==n?'\n':' ');
        //     For(i,1,qry)write(q[i].b,' '),write(q[i].y,' '),write(q[i].r);
        //     break;   
        // }
        // else continue;
        if(n<=2000&&qry<=2000){
            vector<tp>Ans;
            For(Q,1,qry){
                tp b=q[Q].b,y=q[Q].y,r=q[Q].r;
                tp neg=1,cnt=0,tim=r,curl=0,curr=0,curb=b,cur=y;bool DL=false,DR=false;
                For(i,1,n)if(x[i]>=y){curr=i,curl=i-1;break;}if(y>x[n])curr=n+1,curl=n;
                while(true){
                    // cerr<<cnt<<'\n';
                    if(cnt>=3){Ans.pb(curb);break;}
                    if(neg==1){
                        if(curr==n+1){Ans.pb(curb);break;}
                        if(tim<x[curr]-cur){Ans.pb(curb);break;}
                        while(tim>=x[curr]-cur){
                            tim-=(x[curr]-cur);
                            if(curb>=a[curr])curb+=a[curr],cur=x[curr],++curr,DR=false,cnt=0;
                            else{cur=x[curr];neg=-1;DR=true;break;}
                            if(curr==n+1){break;}
                        }if(DL&&DR)++cnt;else cnt=0;
                        if(curr==n+1){Ans.pb(curb);break;}
                        if(neg==-1)continue;
                    }
                    if(neg==-1){
                        if(curl==0){Ans.pb(curb);break;}
                        if(tim<cur-x[curl]){Ans.pb(curb);break;}
                        while(tim>=cur-x[curl]){
                            tim-=(cur-x[curl]);
                            if(curb>=a[curl])curb+=a[curl],cur=x[curl],--curl,DL=false,cnt=0;
                            else{cur=x[curl];neg=+1;DL=true;break;}
                            if(curl==0){break;}
                        }if(DL&&DR)++cnt;else cnt=0;
                        if(curl==0){Ans.pb(curb);break;}
                        if(neg==+1)continue;
                    }
                }
            }For(i,0,qry-1)write(Ans[i],i==qry-1?'\n':' ');
            continue;
        }
        if(c>=10&&c<=12){
            vector<tp>Ans;
            vector<tp>sum(n+1);sum[0]=0;
            For(i,1,n)sum[i]=sum[i-1]+a[i];
            For(Q,1,qry){
                tp b=q[Q].b,y=q[Q].y,r=q[Q].r;
                tp neg=1,cnt=0,tim=r,curl=0,curr=0,curb=b,cur=y;bool DL=false,DR=false,D=false;
                tp p=lower_bound(x+1,x+n+1,y)-x;curr=p;curl=p-1;if(y>x[n])curr=n+1,curl=n;
                while(true){
                    // cerr<<cnt<<'\n';
                    if(cnt>=3){Ans.pb(curb);break;}
                    if(neg==1){
                        if(curr==n+1){Ans.pb(curb);break;}
                        if(tim<x[curr]-cur){Ans.pb(curb);break;}
                        while(tim>=x[curr]-cur){
                            tim-=(x[curr]-cur);
                            if(curb>=30){
                                curb+=a[curr];
                                cur=x[curr];tp tmp=cur+tim;
                                tp CUR=0;
                                if(tmp>=x[n]){Ans.pb(CUR=curb+sum[n]-sum[curr]);D=true;break;}
                                tp pos=lower_bound(x+1,x+n+1,tmp)-x;
                                if(x[pos]==tmp){Ans.pb(CUR=curb+sum[pos]-sum[curr]);D=true;break;}
                                Ans.pb(CUR=curb+sum[pos-1]-sum[curr]);
                                D=true;
                                break;
                            }
                            else if(curb>=a[curr])curb+=a[curr],cur=x[curr],++curr,DR=false,cnt=0;
                            else{cur=x[curr];neg=-1;DR=true;break;}
                            if(curr==n+1){break;}
                        }if(DL&&DR)++cnt;else cnt=0;
                        if(D)break;
                        if(curr==n+1){Ans.pb(curb);break;}
                        if(neg==-1)continue;
                    }
                    if(neg==-1){
                        if(curl==0){Ans.pb(curb);break;}
                        if(tim<cur-x[curl]){Ans.pb(curb);break;}
                        while(tim>=cur-x[curl]){
                            tim-=(cur-x[curl]);
                            if(curb>=30){
                                curb+=a[curl];
                                cur=x[curl];tp tmp=cur-tim;
                                if(tmp<=x[1]){Ans.pb(curb+sum[curl-1]);D=true;break;}
                                tp pos=lower_bound(x+1,x+n+1,tmp)-x;
                                if(x[pos]==tmp){Ans.pb(curb+sum[curl-1]-sum[pos-1]);D=true;break;}
                                Ans.pb(curb+sum[curl-1]-sum[pos]);
                                D=true;
                                break;
                            }
                            else if(curb>=a[curl])curb+=a[curl],cur=x[curl],--curl,DL=false,cnt=0;
                            else{cur=x[curl];neg=+1;DL=true;break;}
                            if(curl==0){break;}
                        }if(DL&&DR)++cnt;else cnt=0;
                        if(D)break;
                        if(curl==0){Ans.pb(curb);break;}
                        if(neg==+1)continue;
                    }
                }
            }For(i,0,qry-1)write(Ans[i],i==qry-1?'\n':' ');
            continue;
        }
        vector<tp>Ans;
        For(Q,1,qry){
            tp b=q[Q].b,y=q[Q].y,r=q[Q].r;
            tp neg=1,cnt=0,tim=r,curl=0,curr=0,curb=b,cur=y;bool DL=false,DR=false;
            For(i,1,n)if(x[i]>=y){curr=i,curl=i-1;break;}if(y>x[n])curr=n+1,curl=n;
            while(true){
                // cerr<<cnt<<'\n';
                if(cnt>=3){Ans.pb(curb);break;}
                if(neg==1){
                    if(curr==n+1){Ans.pb(curb);break;}
                    if(tim<x[curr]-cur){Ans.pb(curb);break;}
                    while(tim>=x[curr]-cur){
                        tim-=(x[curr]-cur);
                        if(curb>=a[curr])curb+=a[curr],cur=x[curr],++curr,DR=false,cnt=0;
                        else{cur=x[curr];neg=-1;DR=true;break;}
                        if(curr==n+1){break;}
                    }if(DL&&DR)++cnt;else cnt=0;
                    if(curr==n+1){Ans.pb(curb);break;}
                    if(neg==-1)continue;
                }
                if(neg==-1){
                    if(curl==0){Ans.pb(curb);break;}
                    if(tim<cur-x[curl]){Ans.pb(curb);break;}
                    while(tim>=cur-x[curl]){
                        tim-=(cur-x[curl]);
                        if(curb>=a[curl])curb+=a[curl],cur=x[curl],--curl,DL=false,cnt=0;
                        else{cur=x[curl];neg=+1;DL=true;break;}
                        if(curl==0){break;}
                    }if(DL&&DR)++cnt;else cnt=0;
                    if(curl==0){Ans.pb(curb);break;}
                    if(neg==+1)continue;
                }
            }
        }For(i,0,qry-1)write(Ans[i],i==qry-1?'\n':' ');
    }
    return 0;
}